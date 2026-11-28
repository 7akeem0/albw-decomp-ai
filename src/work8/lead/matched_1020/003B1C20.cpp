// The static type-info definitions use the project's clean sead_rtti.h model.
namespace sead {
namespace RuntimeTypeInfo {
struct Interface {
    virtual bool isDerived(const Interface* requested) const = 0;
};

template<class Parent>
struct Derive : Interface {
    Derive() : Interface() {}
    virtual bool isDerived(const Interface* requested) const {
        if (requested == this)
            return true;
        return Parent::getRuntimeTypeInfoStatic()->isDerived(requested);
    }
};
}
}

typedef sead::RuntimeTypeInfo::Interface TypeInfo;

struct Vec3 { float x,y,z; };
struct RuntimeBase {
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    char pad004[0x3d0-4]; Vec3 position;
    static const TypeInfo* getRuntimeTypeInfoStatic();
    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo*);
};

struct RuntimeTarget : RuntimeBase {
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
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void setHandle(unsigned);
    char pad3dc[0x4f1-0x3dc]; unsigned char blocked;
    char pad4f2[0x500-0x4f2]; signed char mode;

    static const TypeInfo* getRuntimeTypeInfoStatic() {
        static const sead::RuntimeTypeInfo::Derive<RuntimeBase> info;
        return &info;
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* requested) const {
        return requested == getRuntimeTypeInfoStatic() ||
               RuntimeBase::checkDerivedRuntimeTypeInfoStatic(requested);
    }
};

template<class Target>
static bool isDerivedFrom(const RuntimeBase* object) {
    const TypeInfo* info = Target::getRuntimeTypeInfoStatic();
    return object && object->checkDerivedRuntimeTypeInfo(info);
}

struct Registry {};
struct World { char pad000[0x3dbbc]; Registry actors; };
extern World* data_00706E20;
extern "C" RuntimeBase* func_0052FBA0(Registry*, unsigned);
struct Animation {
    char pad00[8];
    float frame;
    char pad0c[4];
    float speed;
    float end;
    char pad18[4];
    unsigned char looping;
    bool finished() const {
        if (looping) return false;
        if (speed >= 0) return frame == end;
        return frame <= 0;
    }
};
struct Model { char pad00[0x14]; Animation* animation; };
struct Controller;
struct Router { char pad0[4]; Controller* current; void request(int state, bool force); };
struct Owner {
    char pad000[0x2cc];
    unsigned handle;
    char pad2d0[0x3d0 - 0x2d0]; Vec3 position;
    char pad3dc[0x8dc - 0x3dc];
    Model* model;
    char pad8e0[0x93c - 0x8e0];
    Router* router;
    char pad940[0x97c-0x940]; Vec3 destination;
};
struct Controller {
    virtual void slot00(); virtual void slot01(); virtual void slot02();
    virtual void slot03(); virtual void slot04(); virtual void slot05();
    virtual void slot06(); virtual void slot07(); virtual void slot08();
    virtual void slot09(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14();
    virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual void slot18(); virtual void slot19(); virtual void slot20();
    virtual void slot21(); virtual void slot22(); virtual void enter0();
    virtual void update0(); virtual void leave0(int next); virtual void enter2();
    virtual void update2(); virtual void leave2(int next); virtual void enter3();
    virtual void update3(); virtual void leave3(int next); virtual void enter4();
    virtual void update4(); virtual void leave4(int next); virtual void enter1();
    virtual void update1(); virtual void leave1(int next); virtual void enter5();
    virtual void update5(); virtual void leave5(int next); virtual void enter6();
    virtual void update6(); virtual void leave6(int next); virtual void enter7();
    virtual void update7(); virtual void leave7(int next); virtual void enter8();
    virtual void update8(); virtual void leave8(int next); virtual void enter9();
    virtual void update9(); virtual void leave9(int next); virtual void slot53();
    virtual void slot54(); virtual void slot55(); virtual void slot56();
    virtual void slot57(); virtual void slot58(); virtual void slot59();
    virtual void slot60(); virtual void slot61(); virtual void slot62();
    virtual void slot63(); virtual void slot64(); virtual bool hasState(int stateId);
    virtual void slot66(); virtual void slot67(); virtual void slot68();
    virtual void slot69(); virtual void slot70(); virtual void slot71();
    virtual void slot72(); virtual void slot73(); virtual void slot74();
    virtual void slot75(); virtual void slot76(); virtual void slot77();
    virtual bool request(int next, bool force);  // +0x138
    virtual bool allow(int next, bool force);    // +0x13c

    char pad004[0x48 - 4];
    Owner* owner;
    char pad04c[0x90 - 0x4c];
    unsigned handle;
};
extern "C" bool func_003ABB24(Router*, int, bool);
extern "C" bool func_003B147C(Controller*, int, bool);
void Router::request(int state, bool force) {
    if (func_003ABB24(this, state, force))
        func_003B147C(this->current, state, true);
}
extern "C" bool func_002B83E4(Owner*, RuntimeTarget*);
extern "C" void func_002B705C(Owner*);
extern "C" void func_00115C70(Vec3*, const Vec3&, const Vec3&);
extern "C" float sqrtf(float);
static RuntimeTarget* findTarget(unsigned handle) {
    RuntimeBase* actor = func_0052FBA0(&data_00706E20->actors, handle);
    if (!isDerivedFrom<RuntimeTarget>(actor)) actor = 0;
    return static_cast<RuntimeTarget*>(actor);
}
static bool usable(Controller* self, RuntimeTarget* target) {
    return target && (target->mode == 0 || target->mode == 4) &&
           !target->blocked && !func_002B83E4(self->owner, target);
}
static float lengthXZ(const Vec3& v) {
    float x = v.x, z = v.z;
    float squared = x * x;
    squared += z * z;
    return sqrtf(squared);
}
static void finish(Controller* self, RuntimeTarget* target) {
    target->setHandle(self->owner->handle);
    self->request(11, true);
}
static void displacement(Vec3& out, const Vec3& target, const Vec3& owner) {
    func_00115C70(&out, target, owner);
}
extern "C" void func_003B1C20(Controller* self) {
    RuntimeTarget* target = findTarget(self->handle);
    if (!usable(self, target)) {
        self->owner->router->request(1, true);
        self->handle = 0;
        return;
    }
    Vec3& dest = self->owner->destination;
    dest = target->position;
    func_002B705C(self->owner);
    Vec3 delta;
    displacement(delta, target->position, self->owner->position);
    if (lengthXZ(delta) < 1.0f) finish(self, target);
}
