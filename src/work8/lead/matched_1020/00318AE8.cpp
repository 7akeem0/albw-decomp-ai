struct EffectChild {
    char prefix[4];
    int liveCount;
    char unused[4];
    unsigned generation;
    char beforeStop[0x280 - 0x10];
    unsigned char stopRequested;
};

struct Effect {
    char prefix[0x1c];
    unsigned generation;
    EffectChild* child;
    unsigned childGeneration;
    char beforeFlags[0x3c - 0x28];
    unsigned flags;

    bool childAlive() const {
        return child && childGeneration == child->generation && child->liveCount > 0;
    }
    bool isPlaying() const {
        if (flags & 4) return true;
        if (flags & 0x40) return true;
        return childAlive();
    }
    void stopIfPlaying(unsigned char request) {
        if (isPlaying()) {
            if (childAlive()) child->stopRequested = request;
            unsigned f = flags;
            f &= ~4u;
            f |= 8;
            flags = f;
        }
    }
};
struct EffectHandle {
    Effect* effect;
    unsigned generation;
    bool isValid() const { return effect && effect->generation == generation; }
};

struct Primary {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual ~Primary();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    char state[0x31c];
};

struct Secondary {
    virtual void secondary0();
    virtual void secondary1();
    virtual void secondary2();
    virtual void secondary3();
    virtual void secondary4();
    virtual void secondary5();
    virtual void secondary6();
    virtual void secondary7();
    virtual void secondary8();
    virtual void secondary9();
    virtual void secondary10();
    virtual void secondary11();
    virtual void secondary12();
    virtual void secondary13();
    virtual void secondary14();
    virtual void secondary15();
    virtual void secondary16();
    virtual void secondary17();
    virtual void secondary18();
    virtual void secondary19();
    virtual void secondary20();
    virtual void secondary21();
    virtual void secondary22();
    char state[0xe8];
};

struct ActorBase_dt001510A4 : Primary, Secondary {
    virtual ~ActorBase_dt001510A4();
};

struct Actor_vt006E0454 : ActorBase_dt001510A4 {
    char beforeHandle[0x438 - sizeof(ActorBase_dt001510A4)];
    EffectHandle handle;
    virtual ~Actor_vt006E0454();
};
Actor_vt006E0454::~Actor_vt006E0454() {
    if (handle.isValid()) handle.effect->stopIfPlaying(1);
}
