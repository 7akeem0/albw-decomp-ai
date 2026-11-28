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
template <class D, class T> inline bool IsDerivedFrom(const T* o) {
    const sead::RuntimeTypeInfo::Interface* ti = D::getRuntimeTypeInfoStatic();
    return o != 0 && o->checkDerivedRuntimeTypeInfo(ti);
}
template <class D, class T> inline D* DynamicCast(T* o) {
    if (!IsDerivedFrom<D, T>(o))
        o = 0;
    return static_cast<D*>(o);
}

struct Vec { float x,y,z; };
struct Matrix { float row[3][4]; void func_001151EC(const Matrix&); };
struct ActorBase { SEAD_RTTI_BASE(ActorBase) };
struct Target : ActorBase {
    SEAD_RTTI_OVERRIDE(Target, ActorBase)
    bool func_00525BE0(const Vec&,float);
};
struct Manager {
    ActorBase* func_0052FBA0(unsigned);
};
struct World { char unknown[0x3dbbc]; Manager actors; };
struct HeadingOwner { char unknown[0x24]; unsigned* heading; };
extern World* data_00706E20;
extern HeadingOwner* data_0070FB60;
extern unsigned data_0070F83C;
struct State { unsigned data[9]; void func_00665F4C(signed char); };
struct Model {
    char unknown[0x80]; Matrix transform;
    char unknownb0[0x164-0xb0]; unsigned flags;
    void func_004CEAF0();
    void setMatrix(const Matrix& src) { flags |= 0x40000000; transform.func_001151EC(src); }
    void setPosition(const Vec& p) {
        flags |= 0x40000000;
        transform.row[0][3] = p.x;
        transform.row[1][3] = p.y;
        transform.row[2][3] = p.z;
    }
};
struct Owner : ActorBase {
    char unknown4[0x3d0-4]; Vec position, velocity;
    char unknown3e8[0x40c-0x3e8]; State state;
    Model* model;
    unsigned handle; Matrix local;
    void func_0033DDF0();
};
extern "C" void func_004D7F70(Vec*,unsigned);
static void copyMatrix(const Matrix& src, Matrix& dst) { dst.func_001151EC(src); }
void Owner::func_0033DDF0() {
    ActorBase* actor = data_00706E20->actors.func_0052FBA0(handle);
    Target* target = DynamicCast<Target>(actor);
    if (!target || !target->func_00525BE0(position,0.0f)) {
        state.func_00665F4C(1);
        velocity.x = 0;
        velocity.y = 0.7f;
        velocity.z = 0.07f;
        func_004D7F70(&velocity, *data_0070FB60->heading + data_0070F83C);
    }
    Model* current = model;
    current->flags |= 0x40000000;
    copyMatrix(local, current->transform);
    model->setPosition(position);
    model->func_004CEAF0();
}
