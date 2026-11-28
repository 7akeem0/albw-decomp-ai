typedef unsigned short u16; typedef unsigned char u8; typedef unsigned int u32; typedef signed char s8; typedef short s16;
struct Flag16 { u16 v; Flag16() {} Flag16(u16 n) : v(n) {}
  void set(u16 n) { *this = Flag16(v | n); }
  void reset(u16 n) { *this = Flag16(v & ~n); }
  void change(u16 mask, bool on); };
void Flag16::change(u16 mask, bool on) { if (on) v |= mask; else v &= ~mask; }
struct Flag8 { u8 v; Flag8() {} Flag8(u8 n) : v(n) {}
  void set(u8 n) { *this = Flag8(v | n); }
  void reset(u8 n) { *this = Flag8((u8)(v & ~n)); } };
struct Ctrl231 { s16 kind, index; u32 frame; void* owner; void init(void*, s16, s16); };
void Ctrl231::init(void* p, s16 i, s16 k) { owner = p; index = i; kind = k; }
extern "C" void func_002317C0(Ctrl231*, float);
extern "C" void func_002313DC(Ctrl231*);
extern "C" void func_00231340(Ctrl231*);
extern "C" void func_00231448(Ctrl231*);
extern "C" void func_00231524(Ctrl231*);
extern "C" void func_002C00A8(struct Entry*);
struct Entry { char prefix[4]; void* attachment; char pad08[0x16-8]; Flag16 mFlags; Flag16& flags() { return mFlags; } void attach(void* p); void setAttached(bool); };
void Entry::setAttached(bool attached) { mFlags.change(0x40, attached); }
void Entry::attach(void* p) { attachment = p; setAttached(p != 0); }
typedef unsigned int u32; typedef unsigned char u8; typedef int s32;
extern __svc(0x23) u32 closeHandle(u32);
extern __svc(0x20) s32 svc20(u32, void*);
struct H { u32 v; ~H() { if (v) { closeHandle(v); v = 0; } } };
struct O { char p0[8]; void* m8; u32 mc; char p1[0x14 - 0x10]; H h; u8 f18; };
extern "C" void func_0010A98C(u32);
extern "C" void func_0010C0F8(void*, O*);
extern "C" char bss_007A0670[];
inline void diagnoseResult(u32 result) {
    u32 sign = result >> 31;
    if (sign) func_0010A98C(result);
}
extern "C" void func_00108250(O* o) {
    if (o->h.v) {
        if (o->m8) {
            if (!o->f18) { o->m8 = 0; o->mc = 0; }
            else { diagnoseResult(svc20(o->h.v, o->m8)); func_0010C0F8(bss_007A0670, o); }
        }
        o->h.~H();
    }
}
