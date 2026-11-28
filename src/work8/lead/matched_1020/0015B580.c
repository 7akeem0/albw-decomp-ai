typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef struct TypeInfo { const void* vt; } TypeInfo;
extern u32 data_00725B8C;
extern TypeInfo data_00725B90;
extern const char ro_006F6500[];
extern int __cxa_guard_acquire(u32* g);
extern void __cxa_guard_release(u32* g);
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
extern char* data_00706E20;
extern Obj* func_0052FBDC(void* mgr, s32 id, s32 zero);
typedef struct Self { u8 pad0[0x2e]; u16 m2E; u8 pad30[0xdf4 - 0x30]; s32 mIds[3]; } Self;
static Obj* dynCast(Obj* a) { return isDerived(a) ? a : 0; }
Obj* func_0015B580(Self* self, u32 idx);
Obj* func_0015B580(Self* self, u32 idx)
{
    if (!(u8)self->m2E) return 0;
    if (idx < 2) {
        const s32* ids = self->mIds;
        s32 id = ids[idx];
        if (id >= 0) return dynCast(func_0052FBDC(data_00706E20 + 0x3dbbc, id, 0));
        return 0;
    }
    return func_0015B580(self, 0);
}
