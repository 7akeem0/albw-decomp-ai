typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

struct V {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void v6(u32);
};

struct Obj : V {
  u8 p0[0x74 - 4];
  u32 m74;
};

extern void func_0057D740();
extern void* data_00715160;
extern void func_0049F3C4(void*, u32, void*, f32, u32);

void func_004963A8(Obj* self, u32 a1) {
  self->v6(a1);
  func_0057D740();
  func_0049F3C4(data_00715160, 7, (char*)self + 0x74, 1.0f, 0);
}
