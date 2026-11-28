typedef unsigned char u8; typedef unsigned short u16;
struct Sec { virtual void q0(); };
struct Base_003AB048 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();  virtual ~Base_003AB048(); char pad[0x320-0x4]; Base_003AB048(); };
extern "C" void func_003AAC44(void*);
struct Obj_006E25B0 : Base_003AB048, Sec {
  char pad2[0x40c - 0x324]; float f40c; float f410; float f414; u16 h418; u8 b41a;
  Obj_006E25B0();
  virtual void s3();
};
Obj_006E25B0::Obj_006E25B0() : f40c(0.5f), f414(0.5f), h418(5), b41a(1) { func_003AAC44(this); }
