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


struct FlagB { u8 v; FlagB() {} FlagB(u8 n) : v(n) {} void reset(u32 n) { v = v & ~n; } };
struct S { u8 pad[0x1c]; void* own; u8 g[0x74-0x20]; Ctrl231 ctl; u8 g2[0x98-0x80]; float f98; u8 b9c; FlagB fl; FlagB& flags() { return fl; } };
extern "C" void func_00231448(Ctrl231*);
extern "C" void func_002317C0(Ctrl231*, float);
extern "C" void func_00231774(S* p) { p->flags().reset(4); func_00231448(&p->ctl); p->ctl.init(p->own, p->b9c * 2 - 1, 0); func_002317C0(&p->ctl, p->f98); }
