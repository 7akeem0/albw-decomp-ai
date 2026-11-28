#include "../../vec_late/v3/matched/include/vec3.h"

extern const Vec3 data_00783FE0;
struct State { void func_006611F8(int); };
struct FallSettings { char pad0[0x58]; float terminalSpeed; };
struct ActorControls {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slide();
    virtual void land();
};

struct ActorPrefix {
    virtual void slot0();
    char pad4[0x2d7 - 4];
    bool removeRequested;
    char pad2d8[0x320 - 0x2d8];
};

struct FallingActor : ActorPrefix, ActorControls {
    char pad324[0x3d0 - 0x324];
    Vec3 position;
    Vec3 velocity;
    char pad3e8[0x40c - 0x3e8];
    State state;
    char pad40d[0x434 - 0x40d];
    FallSettings* settings;

    bool func_0014EEC8(Vec3&, const Vec3&, unsigned, float);
    bool func_00520ED8();
    bool func_00520EE4();
    void func_00286548();
};

void FallingActor::func_00286548() {
    const float speed = settings->terminalSpeed;
    Vec3 contact;
    if (func_0014EEC8(contact, data_00783FE0, 0xddf, speed)) {
        if (func_00520ED8()) {
            removeRequested = true;
            static_cast<ActorControls&>(*this).land();
        } else if (func_00520EE4()) {
            removeRequested = true;
            static_cast<ActorControls&>(*this).slide();
        } else {
            state.func_006611F8(1);
        }
    } else {
        velocity.y -= 0.005f;
        if (velocity.y <= -2.0f * speed) velocity.y = -2.0f * speed;
        position += velocity;
    }
}

#include "../../vec_late/v3/matched/include/vec3_ops.inl"
