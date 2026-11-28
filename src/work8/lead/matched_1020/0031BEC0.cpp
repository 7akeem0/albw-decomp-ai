typedef unsigned char u8;
struct Flag8 { u8 v; void change(u8 mask, bool on); void set(u8 n) { change(n, true); } };
void Flag8::change(u8 mask, bool on) { if (on) v |= mask; else v &= ~mask; }
struct Child { u8 pad[0x70]; Flag8 mFlags; Flag8& flags() { return mFlags; } };
struct Part { virtual void v0(); virtual void v1(); virtual void v2(); u8 d[0x2c-0x14]; };
struct Ctl { int x; };
extern "C" void func_00231524(Ctl*);
extern "C" void func_002313DC(Ctl*);
extern "C" void func_00231448(Ctl*);
struct Obj {
  u8 p0[0x10]; u8 partBytes[0x1c]; Child* child;
  Part* part() { return (Part*)(p0 + 0x10); }
  u8 p1[0x3c - 0x30]; Ctl ctl;
  void setup(int on);
};
void Obj::setup(int on) {
  if (on) func_00231524(&ctl); else func_002313DC(&ctl);
  part()->v2();
  func_00231448(&ctl);
  child->flags().set(8);
}
