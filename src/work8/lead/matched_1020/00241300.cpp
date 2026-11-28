struct ExecOwner;
typedef void (ExecOwner::*ExecMethod)();
struct Timeline { void func_00352210(bool, float); };
struct State {
    unsigned frame; signed char current, previous; char pad6[2];
    unsigned count; void* names; Timeline* timeline; ExecOwner* owner;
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
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct Joint { char pad[4]; Vec3 pos; };
struct Part;
struct Actor {
    char pad0[0x3d0]; Vec3 pos; char pad3dc[0x40c - 0x3dc]; Joint* joint;
    char pad410[0x4b8 - 0x410]; void* follower; char pad4bc[4]; State state;
    Part* first; Part* second;
};
extern "C" void func_0052FDCC(Actor*, Vec3*);
extern "C" void func_0024100C(Actor*);
extern "C" void func_004ED9C8(Part*);
extern "C" void func_001512B4(void*, const Vec3*);
extern "C" void func_00241300(Actor* actor) {
    actor->state.execute();
    {
        Vec3 pos;
        func_0052FDCC(actor, &pos);
        pos.y += 0.5f;
        pos.z += -0.4f;
        actor->joint->pos = pos;
    }
    func_0024100C(actor);
    func_004ED9C8(actor->first);
    func_004ED9C8(actor->second);
    func_001512B4(actor->follower, &actor->pos);
}
