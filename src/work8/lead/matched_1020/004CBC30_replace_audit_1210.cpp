#include "sead_rtti.h"

struct RttiP6F5D5CBase { SEAD_RTTI_BASE(RttiP6F5D5CBase) };
struct RttiG7278F0Type : RttiP6F5D5CBase { SEAD_RTTI_OVERRIDE(RttiG7278F0Type, RttiP6F5D5CBase) };

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef sead::RuntimeTypeInfo::Interface TypeInfo;

static const TypeInfo* getTI()
{
    return ::RttiG7278F0Type::getRuntimeTypeInfoStatic();
}
struct Obj {
    virtual bool checkDerived(const TypeInfo* ti) const;
};
static bool isDerived(const Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->checkDerived(ti);
}
struct X : Obj { u8 pad[0x848 - 4]; s8 m848; };
extern "C" char* data_00706E20;
extern "C" Obj* func_0052FBA0(void* mgr, u32 h);
extern "C" s32 func_00588BE4(Obj* a);
extern "C" const s32 ro_0069395C;
extern "C" const s32 ro_00693964;
extern "C" const s32 ro_006930B8;
extern "C" const s32 ro_0069390C;
extern "C" const s32 ro_006930A4;
extern "C" s32 func_004CBC30(u32 h)
{
    if (h != 0) {
        char* g = data_00706E20;
        Obj* a = func_0052FBA0(g + 0x3dbbc, h);
        if (a != 0) {
            if (func_00588BE4(a) == ro_0069395C || func_00588BE4(a) == ro_00693964 || func_00588BE4(a) == ro_006930B8 ||
                func_00588BE4(a) == ro_0069390C || func_00588BE4(a) == ro_006930A4)
                return 1;
            if (!isDerived(a)) a = 0;
            X* x = static_cast<X*>(a);
            if (x) return x->m848;
        }
    }
    return 0;
}
