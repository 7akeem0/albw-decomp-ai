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

struct RuntimeBase {
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    static const TypeInfo* getRuntimeTypeInfoStatic();
    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo*);
};

struct RuntimeTarget : RuntimeBase {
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

extern "C" RuntimeTarget* func_00687EA0(RuntimeBase* object) {
    if (isDerivedFrom<RuntimeTarget>(object))
        return static_cast<RuntimeTarget*>(object);
    return 0;
}
