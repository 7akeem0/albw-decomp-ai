typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
struct Timeline {
    void func_00352210(bool b, f32 frame);
};
template <typename T>
struct StateMgr {
    typedef void (T::*Func)();
    u32 mCounter;        // +0
    s8 mCur;             // +4
    s8 mNext;            // +5
    u8 reserved[2];
    u32 stateCount;
    void* names;
    Timeline* mTimeline; // +0x10
    T* mOwner;           // +0x14
    Func* mEnter;        // +0x18
    Func* mExec;         // +0x1c
    typedef void (T::*ExitFunc)(int);
    ExitFunc* mExit;         // +0x20
    void execute() {
        (mOwner->*mExec[mCur])();
        ++mCounter;
        if (mTimeline)
            mTimeline->func_00352210(true, (f32)mCounter);
    }
};
struct Vec3 { float x, y, z; };
struct TypeInfo { virtual bool isDerived(const TypeInfo*) const = 0; };
struct Effect {
    virtual bool isType(const TypeInfo*) const;
    static const TypeInfo* type();
};
struct Emitter : Effect {
    void place(const Vec3& source);
    Vec3 position;
    char pad10[0x58-0x10]; float height;
    static const TypeInfo* type();
};
inline void Emitter::place(const Vec3& source) {
    float lift = height;
    const Vec3* p = &source;
    float x = p->x, y = p->y, z = p->z;
    position.x = x;
    y += lift;
    position.y = y;
    position.z = z;
}
struct EmitterType : TypeInfo {
    EmitterType() {}
    virtual bool isDerived(const TypeInfo* requested) const {
        return requested == this || Effect::type()->isDerived(requested);
    }
};
inline const TypeInfo* Emitter::type() {
    static const EmitterType type;
    return &type;
}
struct Animation;
struct Model;
extern "C" void func_00169A80(Animation*);
extern "C" void func_00168E9C(Animation*, Model*, unsigned);
extern "C" void func_004356B4(Emitter*);
struct ActorPrimary {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void func_00252A14();
    char prefix[0x320-4];
};
struct ActorSecondary { virtual void secondarySlot0(); };
struct Actor : ActorPrimary, ActorSecondary {
    virtual void func_00252A14();
    char pad324[0x3d0-0x324]; Vec3 position;
    char pad3dc[0x40c-0x3dc]; Effect* effect;
    char pad410[0x4f4-0x410]; Model* model; Animation* animation;
    StateMgr<Actor> state;
    void func_00252578();
    void func_00520FA4(Emitter*, bool);
};
static bool isEmitter(Effect* object) {
    const TypeInfo* info = Emitter::type();
    return object && object->isType(info);
}
void Actor::func_00252A14() {
    StateMgr<Actor>* machine = &state;
    machine->execute();
    Animation*& anim = animation;
    func_00169A80(anim);
    func_00168E9C(anim, model, 0);
    func_00252578();
    Effect* target = effect;
    if (!isEmitter(target)) target = 0;
    Emitter* emitter = static_cast<Emitter*>(target);
    if (emitter) {
        emitter->place(position);
        func_004356B4(emitter);
        func_00520FA4(emitter, true);
    }
}
