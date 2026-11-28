#include "sead_rtti.h"
typedef unsigned int u32;
typedef unsigned char u8;
template <class D, class T> inline bool IsDerivedFrom(const T* o)
{
    const sead::RuntimeTypeInfo::Interface* ti = D::getRuntimeTypeInfoStatic();
    return o != 0 && o->checkDerivedRuntimeTypeInfo(ti);
}
template <class D, class T> inline D* DynamicCast(T* o)
{
    if (!IsDerivedFrom<D, T>(o))
        o = 0;
    return static_cast<D*>(o);
}
struct Base { SEAD_RTTI_BASE(Base) };
struct A : Base { SEAD_RTTI_OVERRIDE(A, Base) };
extern "C" char* data_00706E20;
extern "C" Base* func_0052FBA0(void* mgr, u32 handle);
extern "C" void func_003752F8(A* a);
struct HandleSet {
    void* m0;
    u8 pad4[0x28 - 4];
    u32 handles[3];
    u8 pad34[0xd8 - 0x34];
    u32* at(u32 i) { u32* p = handles; if (i < 3) p += i; return p; }
    void apply()
    {
        for (u32 i = 0; i < 3; i++) {
            char* mgr = data_00706E20;
            A* a = DynamicCast<A>(func_0052FBA0(mgr + 0x3dbbc, *at(i)));
            if (a)
                func_003752F8(a);
        }
    }
};
struct Owner {
    u8 pad[0x8c4];
    HandleSet setA;
    HandleSet setB;
};
extern "C" void func_0032AA6C(Owner* self, bool first);
void func_0032AA6C(Owner* self, bool first)
{
    if (first)
        self->setA.apply();
    else
        self->setB.apply();
}
