typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef struct TypeInfo { const void* vt; } TypeInfo;
extern u32 data_00725E1C;
extern TypeInfo data_00725E20;
extern const char ro_006F5D5C[];
extern int __cxa_guard_acquire(u32* g);
extern void __cxa_guard_release(u32* g);
typedef struct Obj Obj;
typedef struct ObjVt {
    int (*checkDerived)(Obj* a, const TypeInfo* ti);
} ObjVt;
struct Obj { const ObjVt* vt; };

static const TypeInfo* getTI(void)
{
    if (!(data_00725E1C & 1) && __cxa_guard_acquire(&data_00725E1C)) {
        { TypeInfo* t = &data_00725E20; t->vt = ro_006F5D5C; }
        __cxa_guard_release(&data_00725E1C);
    }
    return &data_00725E20;
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
extern char* data_00706E20;
extern Obj* func_0052FBA0(void* mgr, u32 h);
typedef struct Info { u8 m0; u8 m1; } Info;
typedef struct Msg { u8 pad[0x28]; u32 m28; Info* m2C; } Msg;
extern int func_0018E508(Obj* a);
static Obj* dynCast(Obj* a) { return isDerived(a) ? a : 0; }
int func_004FA8A0(Msg* m)
{
    if (m->m2C != 0 && m->m2C->m1 == 9) {
        Obj* o = func_0052FBA0(data_00706E20 + 0x3dbbc, m->m28);
        if (o != 0) {
            Obj* a = dynCast(o);
            if (a != 0 && func_0018E508(a)) return 1;
        }
    }
    return 0;
}
