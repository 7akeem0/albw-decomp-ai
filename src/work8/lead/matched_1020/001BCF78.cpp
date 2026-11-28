typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef struct TypeInfo { const void* vt; } TypeInfo;
extern "C" {
extern u32 data_00725B44;
extern TypeInfo data_00725B48;
extern const char ro_006F64F4[];
extern int __cxa_guard_acquire(u32* g);
extern void __cxa_guard_release(u32* g);
typedef struct Obj Obj;
typedef struct ObjVt {
    int (*checkDerived)(Obj* a, const TypeInfo* ti);
} ObjVt;
struct Obj { const ObjVt* vt; };

static const TypeInfo* getTI(void)
{
    if (!(data_00725B44 & 1) && __cxa_guard_acquire(&data_00725B44)) {
        { TypeInfo* t = &data_00725B48; t->vt = ro_006F64F4; }
        __cxa_guard_release(&data_00725B44);
    }
    return &data_00725B48;
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
extern char* data_00706E20;
extern Obj* func_0052FBA0(void* mgr, u32 h);
typedef struct Info { u8 m0; u8 m1; } Info;
typedef struct Msg { u8 pad[0x28]; u32 m28; Info* m2C; } Msg;
typedef struct Self { u8 pad[0x3e8]; s32 m3E8; } Self;
}
struct AngleT { s32 v; AngleT(s32 x) : v(x) {} };
u32 func_0058E2B8(const AngleT& a);
extern "C" int func_001BCF78(Self* self, Msg* m)
{
    if (m->m2C != 0 && m->m2C->m1 == 7) {
        Obj* a = func_0052FBA0(data_00706E20 + 0x3dbbc, m->m28);
        if (a == 0) return 1;
        a = dynCast(a);
        if (a) {
            s32 otherAngle = ((Self*)a)->m3E8;
            if (func_0058E2B8(AngleT(self->m3E8 - otherAngle)) < 0x71c71c7) return 0;
        }
    }
    return 1;
}
