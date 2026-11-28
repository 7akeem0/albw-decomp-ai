typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;

struct Vec3 {
    float x, y, z;
    u32 bearingXZ() const;
    void func_00115C70(const Vec3& a, const Vec3& b);
};

extern "C" u32 func_004904CC(float y, float x);

u32 Vec3::bearingXZ() const {
    const float dx = x;
    const float dz = z;
    return func_004904CC(dx, dz);
}

struct Actor {
    virtual void slot00(); virtual void slot04(); virtual void slot08(); virtual void slot0C();
    virtual void slot10(); virtual void slot14(); virtual void slot18(); virtual void slot1C();
    virtual void slot20(); virtual void slot24(); virtual void slot28(); virtual void slot2C();
    virtual void slot30(); virtual void slot34(); virtual void slot38(); virtual void slot3C();
    virtual void slot40(); virtual void slot44(); virtual void slot48(); virtual void slot4C();
    virtual void slot50(); virtual void slot54(); virtual void slot58(); virtual void slot5C();
    virtual void slot60(); virtual void slot64(); virtual void slot68(); virtual void slot6C();
    virtual void slot70(); virtual void slot74(); virtual void slot78(); virtual void slot7C();
    virtual void slot80(); virtual void slot84(); virtual void slot88();
    // Partner interaction callback, virtual slot +0x8c.
    virtual void func_00636C04(const Actor* other, bool engage);
    u8 pad4[0x2cc - 4];
    u32 actorId;
    u8 pad2d0[0x3d0 - 0x2d0];
    Vec3 position;
};

struct Interaction {
    u8 pad00[0x10];
    u32 partnerId;
    u8 pad14[4];
    u32 targetAngle;
    u8 pad1c[0x4c - 0x1c];
    u16 timer;
};

struct Npc : Actor {
    virtual void slot90(); virtual void slot94(); virtual void slot98(); virtual void slot9C();
    virtual void slotA0(); virtual void slotA4(); virtual void slotA8();
    virtual void request(int animationId, int frame);  // +0xac

    u8 pad3dc[0x800 - 0x3dc];
    Interaction interaction;
    u8 pad850[4];
    u8 defaultAnimation;
    u8 pad855[3];
    u8 mode;
    u8 pad859[6];
    bool active;
    u8 pad860[0x904 - 0x860];
    s16 timers[6];

    void playDefault();
    void resetTimers();
};

struct Npc_006CCFA4 : Npc {
    virtual void func_00636C04(const Actor* other, bool engage);
};

void Npc::playDefault() {
    request(defaultAnimation, -1);
}

void Npc::resetTimers() {
    timers[0] = -1;
    timers[1] = -1;
    timers[2] = -1;
    timers[3] = -1;
    timers[4] = -1;
    timers[5] = -1;
}

void Npc_006CCFA4::func_00636C04(const Actor* other, bool engage) {
    Interaction& state = interaction;
    if (!engage) {
        if (!other) {
            state.timer = 0;
            interaction.partnerId = actorId;
            return;
        }
        interaction.partnerId = other->actorId;
        return;
    }

    if (!other || mode == 1)
        return;

    active = true;
    resetTimers();
    playDefault();

    Vec3 delta;
    const Vec3& targetPosition = other->position;
    delta.func_00115C70(targetPosition, position);
    interaction.targetAngle = delta.bearingXZ();
    interaction.partnerId = other->actorId;
}
