struct Vec3 { float x, y, z; };
// Type-info model from the project's clean sead_rtti.h.
namespace sead {
namespace RuntimeTypeInfo {
struct Interface {
    virtual bool isDerived(const Interface* ti) const = 0;
};
template <class Parent>
struct Derive : Interface {
    Derive() : Interface() {}
    virtual bool isDerived(const Interface* ti) const {
        if (ti == this) return true;
        return Parent::getRuntimeTypeInfoStatic()->isDerived(ti);
    }
};
}
}
typedef sead::RuntimeTypeInfo::Interface TypeInfo;
struct ActorBase {
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    static const TypeInfo* getRuntimeTypeInfoStatic();
    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo*);
    char pad4[0x3d0 - 4];
    Vec3 position;
};

struct FacingActor : ActorBase {
    static const TypeInfo* getRuntimeTypeInfoStatic() {
        static const sead::RuntimeTypeInfo::Derive<ActorBase> info;
        return &info;
    }
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* ti) const {
        return ti == getRuntimeTypeInfoStatic() || ActorBase::checkDerivedRuntimeTypeInfoStatic(ti);
    }

};

static bool isDerived(ActorBase* a) {
    const TypeInfo* ti = FacingActor::getRuntimeTypeInfoStatic();
    return a && a->checkDerivedRuntimeTypeInfo(ti);
}
static FacingActor* castActor(ActorBase* a) {
    if (!isDerived(a)) a = 0;
    return static_cast<FacingActor*>(a);
}

extern ActorBase* data_0070ADA8;
void func_004FAE78(FacingActor*, const Vec3*, float);

void func_00120B58(ActorBase* object, unsigned length) {
    float distance = (float)length;
    FacingActor* target = castActor(object);
    if (target) {
        ActorBase* other = data_0070ADA8;
        if (other) {
            if (other != target)
                func_004FAE78(target, &other->position, distance);
        } else {
            func_004FAE78(target, 0, distance);
        }
    }
}
