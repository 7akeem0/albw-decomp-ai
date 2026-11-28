// Embedded from the project-owned shared/include/sead_rtti.h.
// Run-time type information for sead-style class trees (ALBW stand-in).
//
// A tree has one root, declared with SEAD_RTTI_BASE. Every other class declares
// SEAD_RTTI_OVERRIDE and names its direct parent. Each class hands out a
// function-local static type-info object. Subtype tests walk the parent chain
// through isDerived(), so a check is a pointer comparison per level.
//
//   struct Actor { SEAD_RTTI_BASE(Actor) };
//   struct Enemy : Actor { SEAD_RTTI_OVERRIDE(Enemy, Actor) };

#ifndef ALBW_SEAD_RTTI_STANDIN_H
#define ALBW_SEAD_RTTI_STANDIN_H

namespace sead {
namespace RuntimeTypeInfo {

// Abstract node of the type-info graph.
struct Interface {
    virtual bool isDerived(Interface const* ti) const = 0;
};

// Type-info of a tree root: it matches only itself.
struct Root : Interface {
    Root() : Interface() {}
    virtual bool isDerived(Interface const* ti) const { return ti == this; }
};

// Type-info of a class whose direct parent is Parent.
template <typename Parent>
struct Derive : Interface {
    Derive() : Interface() {}
    virtual bool isDerived(Interface const* ti) const {
        if (ti == this) return true;
        return Parent::getRuntimeTypeInfoStatic()->isDerived(ti);
    }
};

}
}

// Root of a tree. OWNER is the class being declared.
#define SEAD_RTTI_BASE(OWNER) \
public: \
    static sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfoStatic() { \
        static sead::RuntimeTypeInfo::Root const info; \
        return &info; \
    } \
    static bool checkDerivedRuntimeTypeInfoStatic(sead::RuntimeTypeInfo::Interface const* ti) { \
        return OWNER::getRuntimeTypeInfoStatic() == ti; \
    } \
    virtual bool checkDerivedRuntimeTypeInfo(sead::RuntimeTypeInfo::Interface const* ti) const { \
        return checkDerivedRuntimeTypeInfoStatic(ti); \
    } \
    virtual sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfo() const { \
        return OWNER::getRuntimeTypeInfoStatic(); \
    }

// Non-root class. OWNER is the class being declared, SUPER its direct parent.
#define SEAD_RTTI_OVERRIDE(OWNER, SUPER) \
public: \
    static sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfoStatic() { \
        static sead::RuntimeTypeInfo::Derive<SUPER> const info; \
        return &info; \
    } \
    static bool checkDerivedRuntimeTypeInfoStatic(sead::RuntimeTypeInfo::Interface const* ti) { \
        return OWNER::getRuntimeTypeInfoStatic() == ti ? true : SUPER::checkDerivedRuntimeTypeInfoStatic(ti); \
    } \
    virtual bool checkDerivedRuntimeTypeInfo(sead::RuntimeTypeInfo::Interface const* ti) const { \
        return checkDerivedRuntimeTypeInfoStatic(ti); \
    } \
    virtual sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfo() const { \
        return OWNER::getRuntimeTypeInfoStatic(); \
    }

#endif  // ALBW_SEAD_RTTI_STANDIN_H

typedef unsigned u32;
struct HandleObj {
    SEAD_RTTI_BASE(HandleObj)
};

struct HandleObjT : HandleObj {
    SEAD_RTTI_OVERRIDE(HandleObjT, HandleObj)
};

template <typename T>
inline bool IsDerivedFrom(const HandleObj* obj) {
    const sead::RuntimeTypeInfo::Interface* ti = T::getRuntimeTypeInfoStatic();
    return obj != 0 && obj->checkDerivedRuntimeTypeInfo(ti);
}
struct HandleMgr {};
HandleObj* func_0052FBA0(HandleMgr* mgr, u32 handle);

struct Game {
    char pad[0x3dbbc];
    HandleMgr handles;
};
extern Game* data_00706E20;

struct Vector {
    float x, y, z;
    void negate() { x = -x; y = -y; z = -z; }
};
struct Shape {
    char prefix[0x3b4c];
    Vector axes[3];
};
struct Model {
    char prefix[0x5f4];
    Shape* shape;
};
struct Attachment { char prefix[0x70]; void* object; };
struct State {
    char prefix[0x28];
    Model* model;
    Attachment* attachment;
    char gap30[0x98 - 0x30];
    HandleObjT* subject;
    char gap9c[0xb8 - 0x9c];
    bool active, flipped;
    unsigned handle;
    char gapc0[0xe0 - 0xc0];
    bool pendingActor, pendingAttachment;
};
extern "C" bool func_005416A0(HandleObjT*);
extern "C" bool func_002FDB08(void*, int);
extern "C" void func_003A7730(State* self) {
    if (self->active && !self->flipped && self->subject && func_005416A0(self->subject)) {
        self->flipped = true;
        Vector* axes = self->model->shape->axes;
        axes[0].negate();
        axes[2].negate();
    }
    if (self->pendingActor) {
        HandleObj* p = func_0052FBA0(&data_00706E20->handles, self->handle);
        if (!IsDerivedFrom<HandleObjT>(p))
            p = 0;
        HandleObjT* actor = static_cast<HandleObjT*>(p);
        if (actor && func_005416A0(actor))
            self->pendingActor = false;
    }
    if (self->pendingAttachment && self->attachment->object && func_002FDB08(self->attachment->object, 0))
        self->pendingAttachment = false;
}
