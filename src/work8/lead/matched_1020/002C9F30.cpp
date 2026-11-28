struct ExecOwner;
typedef void (ExecOwner::*ExecMethod)();
struct Timeline { void func_00352210(bool, float); };
struct State {
    unsigned frame;
    signed char current, previous;
    char pad6[2];
    unsigned count;
    void* names;
    Timeline* timeline;
    ExecOwner* owner;
    ExecMethod *enter, *exec, *exit;
    void execute() {
        (owner->*exec[current])();
        ++frame;
        if (timeline)
            timeline->func_00352210(true, static_cast<float>(frame));
    }
};
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
struct Joint { char pad[4]; Vec3 pos; };
struct Part;
struct Actor {
    char pad0[0x3d0];
    Vec3 pos;
    char pad3dc[0x40c - 0x3dc];
    Joint* joint;
    char pad410[0x4b8 - 0x410];
    State state;
    Part* first;
    Part* second;
};
extern "C" void func_0052FDCC(Actor*, Vec3*);
extern "C" void func_002C9C78(Actor*);
extern "C" void func_004ED9C8(Part*);
extern "C" void func_002C9F30(Actor* actor) {
    actor->state.execute();
    {
        Vec3 pos;
        func_0052FDCC(actor, &pos);
        pos.y += 0.5f;
        Joint& joint = *actor->joint;
        joint.pos = pos;
    }
    func_002C9C78(actor);
    func_004ED9C8(actor->first);
    func_004ED9C8(actor->second);
}
