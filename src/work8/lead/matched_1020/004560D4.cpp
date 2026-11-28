typedef unsigned short u16; typedef unsigned char u8; typedef unsigned int u32; typedef signed char s8; typedef short s16;
struct Flag16 { u16 v; Flag16() {} Flag16(u16 n) : v(n) {}
  void set(u16 n) { *this = Flag16(v | n); }
  void reset(u16 n) { *this = Flag16(v & ~n); }
  void change(u16 mask, bool on); };
void Flag16::change(u16 mask, bool on) { if (on) v |= mask; else v &= ~mask; }
struct Flag8 { u8 v; Flag8() {} Flag8(u8 n) : v(n) {}
  void set(u8 n) { v = v | n; }
  void reset(u8 n) { v = v & ~n; } };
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
struct O { char pad[0x14]; Entry* entry; char pad2[4]; void* own; char pad3[0x38-0x20]; Ctrl231 ctl; char pad4[0x9c-0x44]; void* m9c; };
extern "C" void func_004560D4(O* p) { func_00231448(&p->ctl); p->ctl.init(p->own, 4, 0); func_002313DC(&p->ctl); p->entry->attach(p->m9c); func_002C00A8(p->entry); }
