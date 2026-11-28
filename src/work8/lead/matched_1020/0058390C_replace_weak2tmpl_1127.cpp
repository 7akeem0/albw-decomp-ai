#include "sead_rtti.h"
#define OVR_T(CLASS, BASE) public: static const sead::RuntimeTypeInfo::Interface* getRuntimeTypeInfoStatic() { static const sead::RuntimeTypeInfo::Derive<BASE> typeInfo; return &typeInfo; }   static bool checkDerivedRuntimeTypeInfoStatic(const sead::RuntimeTypeInfo::Interface* typeInfo) { const sead::RuntimeTypeInfo::Interface* clsTypeInfo = CLASS::getRuntimeTypeInfoStatic(); return clsTypeInfo == typeInfo ? true : BASE::checkDerivedRuntimeTypeInfoStatic(typeInfo); }
#define OVR_I(CLASS, BASE) public: static const sead::RuntimeTypeInfo::Interface* getRuntimeTypeInfoStatic() { static const sead::RuntimeTypeInfo::Derive<BASE> typeInfo; return &typeInfo; }   static bool checkDerivedRuntimeTypeInfoStatic(const sead::RuntimeTypeInfo::Interface* typeInfo) { if (CLASS::getRuntimeTypeInfoStatic() == typeInfo) return true; return BASE::checkDerivedRuntimeTypeInfoStatic(typeInfo); }
#define OVR_O(CLASS, BASE) public: static const sead::RuntimeTypeInfo::Interface* getRuntimeTypeInfoStatic() { static const sead::RuntimeTypeInfo::Derive<BASE> typeInfo; return &typeInfo; }   static bool checkDerivedRuntimeTypeInfoStatic(const sead::RuntimeTypeInfo::Interface* typeInfo) { return CLASS::getRuntimeTypeInfoStatic() == typeInfo || BASE::checkDerivedRuntimeTypeInfoStatic(typeInfo); }
#define OVR_S(CLASS, BASE) SEAD_RTTI_OVERRIDE(CLASS, BASE)

class R0 { SEAD_RTTI_BASE(R0) };
class R1 : public R0 { OVR_I(R1, R0) };
class R2 : public R1 { OVR_T(R2, R1) };
class R3 : public R2 { OVR_T(R3, R2) };
class R4 : public R3 { OVR_T(R4, R3) };
template <class T> class R5 : public R4 { OVR_T(R5<T>, R4) };
struct Ownggmgttqg;

// 00524778  from work8/audit_reloc/fix/src/00524778.cpp
namespace k1 {
typedef ::R5< ::Ownggmgttqg> Base;
struct D:Base{SEAD_RTTI_OVERRIDE(D,Base)};
bool target(void*,const sead::RuntimeTypeInfo::Interface*t){return D::checkDerivedRuntimeTypeInfoStatic(t);}
}

// 005247D8  from work7/ds8/func_0068C824.cpp
namespace k2 {
typedef ::R5< ::Ownggmgttqg> G;

struct A : G {
    SEAD_RTTI_OVERRIDE(A, G)
};

struct B : A {
    SEAD_RTTI_OVERRIDE(B, A)
};

bool isKnown(void* self, const sead::RuntimeTypeInfo::Interface* t) {
    (void)self;
    return B::checkDerivedRuntimeTypeInfoStatic(t);
}
}

// 0058390C  from work7/ds7/chain2call.cpp
namespace k3 {
typedef ::R5< ::Ownggmgttqg> G;
struct A1 : G { SEAD_RTTI_OVERRIDE(A1, G) };
struct A2 : A1 { SEAD_RTTI_OVERRIDE(A2, A1) };
bool f(void* self, const sead::RuntimeTypeInfo::Interface* t) { return A2::checkDerivedRuntimeTypeInfoStatic(t); }
}
