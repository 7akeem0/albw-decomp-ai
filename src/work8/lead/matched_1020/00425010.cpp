typedef unsigned short u16; typedef unsigned char u8; typedef unsigned int u32; typedef signed char s8; typedef short s16;
struct Flag16 { u16 v; Flag16() {} Flag16(u16 n) : v(n) {}
  void set(u16 n) { *this = Flag16(v | n); }
  void reset(u16 n) { *this = Flag16(v & ~n); } };
struct Sub { u8 pad[0x16]; Flag16 mFlags; Flag16& flags() { return mFlags; } };
struct Ctrl231 { s16 kind, index; u32 frame; void* owner; void init(void*, s16, s16); };
void Ctrl231::init(void* p, s16 i, s16 k) { owner = p; index = i; kind = k; }

struct S { u8 pad[0x14]; Sub* child; u8 p1[4]; void* own; u8 gap[0x48-0x20]; Ctrl231 ctrl; };
extern "C" void func_002313DC(Ctrl231*);
extern "C" void func_00425010(S*); 
extern "C" void func_002C00A8(Sub*);
extern "C" void func_00425010(S* p) { func_002C00A8(p->child); p->child->flags().reset(0x40); p->ctrl.init(p->own, 1, 0); func_002313DC(&p->ctrl); }
