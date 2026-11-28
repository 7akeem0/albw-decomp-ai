
/* L2C-SYMBOL __cxa_guard_acquire 00100174 */
/* L2C-NOP-SYMBOL __cxa_guard_release */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef struct TypeInfo { const void* vt; } TypeInfo;
extern u32 data_007279C0;
extern TypeInfo data_007279C4;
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
    if (!(data_007279C0 & 1) && __cxa_guard_acquire(&data_007279C0)) {
        { TypeInfo* t = &data_007279C4; t->vt = ro_006F5D5C; }
        __cxa_guard_release(&data_007279C0);
    }
    return &data_007279C4;
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }


typedef struct S14 { u8 pad[8]; u32 m8; } S14;
typedef struct S8DC { u8 pad[0x14]; S14* m14; } S8DC;
typedef struct Owner { u8 pad[0x8dc]; S8DC* m8DC; } Owner;
typedef struct Self { u8 pad0[4]; Owner* m4; u8 pad8[0x38 - 8]; u32 m38; } Self;
typedef struct Mgr { u8 pad[0x3dbbc]; u8 m3DBBC[4]; } Mgr;
extern Mgr* data_00706E20;
extern Obj* func_0052FBA0(void* mgr, u32 h);
extern void func_00510388(Obj*);
void func_00398C40(Self* self)
{
  Obj* a;
  u32 id = self->m4->m8DC->m14->m8;
  if (id != 0x41200000) return;
  a = dynCast(func_0052FBA0(data_00706E20->m3DBBC, self->m38));
  if (a) func_00510388(a);
}
