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


struct Tgt { u8 pad[0x14]; Sub* child; };
struct S { u8 pad[0x1c]; void* own; u8 g[0x9c-0x20]; Tgt* tgt; u8 g2[0xb0-0xa0]; Ctrl231 ctl; };
extern "C" void func_002317C0(Ctrl231*, float);
extern "C" void func_004B964C(S*);
extern "C" void func_0012C718(Tgt*);
extern "C" void func_00454180(S* p) { p->ctl.init(p->own, 4, 0); func_002317C0(&p->ctl, 1.0f); func_004B964C(p); p->tgt->child->flags().set(1); func_0012C718(p->tgt); }
