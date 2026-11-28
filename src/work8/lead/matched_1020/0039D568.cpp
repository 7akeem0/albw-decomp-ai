typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

struct Actor {
    u8 m0[0x50];
    u32 handle;
    u8 m54[0x2CC - 0x54];
    u32 eventId;
    u8 m2D0[0x430 - 0x2D0];
    void* controller;
    u8 m434[0x4D4 - 0x434];
    u32 motionId;
    void playMotion(u32);
};

struct ActorMgr {
    u8 m0[0x3BC];
};

struct ActorMgrRoot {
    u8 m0[0x3BC];
    ActorMgr mgr;
};

struct World {
    u8 m0[0x3D800];
    ActorMgrRoot actors;
};

extern "C" World* data_00706E20;

extern "C" Actor* func_0052FBA0(ActorMgr*, u32);
extern "C" void func_004EDEA0(void*, u32*);
extern "C" void func_004FC1CC(Actor*, u32, u32, f32);

extern "C" void func_0039D568(Actor* actor, u32, u32, u32 value)
{
    u32 argument;
    Actor* target = func_0052FBA0(
        &data_00706E20->actors.mgr, actor->handle);
    Actor* selected = 0;
    if (target) {
        selected = target;
    }
    if (!target) {
        return;
    }

    argument = selected->eventId;
    func_004EDEA0(actor->controller, &argument);
    selected->playMotion(actor->motionId);
}

void Actor::playMotion(u32 id)
{
    func_004FC1CC(this, id, 0xB, 0.0f);
}
