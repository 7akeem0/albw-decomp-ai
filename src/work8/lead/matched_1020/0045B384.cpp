typedef unsigned short u16; typedef unsigned char u8; typedef unsigned int u32; typedef signed char s8; typedef short s16;
struct Flag16 { u16 v; Flag16() {} Flag16(u16 n) : v(n) {}
  void set(u16 n) { *this = Flag16(v | n); }
  void reset(u16 n) { *this = Flag16(v & ~n); } };
struct Sub { u8 pad[0x16]; Flag16 mFlags; Flag16& flags() { return mFlags; } };
struct Ctrl231 { s16 kind, index; u32 frame; void* owner; void init(void*, s16, s16); };
void Ctrl231::init(void* p, s16 i, s16 k) { owner = p; index = i; kind = k; }
struct Flag8 { u8 v; Flag8() {} Flag8(u8 n) : v(n) {}
  void set(u8 n) { *this = Flag8(v | n); }
  void reset(u8 n) { *this = Flag8(v & ~n); } };


struct S { u8 pad[0x1c]; void* own; u8 g[0x11c-0x20]; Ctrl231 ctl; u8 g2[0x210-0x128]; int m210; };
extern "C" void func_002317C0(Ctrl231*, float);
extern "C" void func_00459280(S*);
extern "C" void func_002DFB38(void*);
extern void* data_007142B0;
extern "C" void func_0045B384(S* p) { p->ctl.init(p->own, 0x1b, 0); func_002317C0(&p->ctl, 1.0f); func_00459280(p); p->m210 = -1; func_002DFB38(data_007142B0); }
