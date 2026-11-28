#include "../../mlib1/include/mathlib.h"

struct Timeline {
    void func_00352210(bool, float);
};
struct Transform {
    void func_004D8AEC(unsigned, const Vec3&);
};
struct Model {
    char pad0[0x80];
    Transform transform;
    char pad81[0x164 - 0x81];
    unsigned flags;
    void func_004CEAF0();
};
struct Attachment {
    void func_00169A80();
    void func_00168E9C(Model*, bool);
};

struct Actor;
struct States {
    typedef void (Actor::*Action)();
    unsigned frame;
    signed char current;
    char pad05[0x10 - 5];
    Timeline* timeline;
    Actor* owner;
    Action* enter;
    Action* execute;

    void update() {
        (owner->*execute[current])();
        ++frame;
        if (timeline)
            timeline->func_00352210(true, static_cast<float>(frame));
    }
};

struct Actor {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x3e8 - 0x3dc];
    unsigned facing;
    char pad3ec[0x410 - 0x3ec];
    Model* model;
    Attachment* attachment;
    States states;
    void func_0013C6D4();
};

void Actor::func_0013C6D4() {
    states.update();
    Vec3 origin = position;
    Model* activeModel = model;
    activeModel->flags |= 0x40000000;
    activeModel->transform.func_004D8AEC(facing, origin);
    model->func_004CEAF0();
    attachment->func_00169A80();
    attachment->func_00168E9C(model, false);
}



