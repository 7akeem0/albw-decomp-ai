typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef struct TypeInfo { const void* vt; } TypeInfo;
extern "C" u32 data_00725B8C;
extern "C" TypeInfo data_00725B90;
extern "C" const char ro_006F6500[];
extern "C" int __cxa_guard_acquire(u32* g);
extern "C" void __cxa_guard_release(u32* g);
typedef struct Obj Obj;
typedef struct ObjVt {
    int (*checkDerived)(Obj* a, const TypeInfo* ti);
} ObjVt;
struct Obj { const ObjVt* vt; };

static const TypeInfo* getTI(void)
{
    if (!(data_00725B8C & 1) && __cxa_guard_acquire(&data_00725B8C)) {
        { TypeInfo* t = &data_00725B90; t->vt = ro_006F6500; }
        __cxa_guard_release(&data_00725B8C);
    }
    return &data_00725B90;
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
typedef struct A { Obj base; u8 pad[0x2e - 4]; u16 m2E; u8 pad30[0x8bc - 0x30]; u8 m8BC[0xfa0 - 0x8bc]; u32 mFA0; } A;
typedef struct G { u8 m0; u8 pad1[7]; u32 m8; A* mC; } G;
extern "C" G data_0070ACF8;
extern "C" void func_006584B0(void* state, int next);
static s32 kindIdx(const A* a)
{
    u8 t = (u8)a->m2E;
    if (t < 4) {
        if (t >= 2) return t - 2;
    }
    return -1;
}
static int hasIdx(const A* a) { return kindIdx(a) >= 0; }
extern "C" void func_00120E50(Obj* o)
{
    A* a = (A*)dynCast(o);
    if (a) {
        G* g = &data_0070ACF8;
        u32 v = g->m8;
        if (!hasIdx(a)) {
            a->mFA0 = v;
            func_006584B0(a->m8BC, 2);
        } else {
            func_006584B0(a->m8BC, 0x16);
        }
        g->m0 = 1;
    }
}
