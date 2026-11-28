typedef unsigned int u32;
struct Primary48F { virtual ~Primary48F(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); u32 pad4[5]; };
struct Secondary48F { virtual ~Secondary48F(); u32 pad[0x74/4 - 1]; };
struct Base_0049BEAC : Primary48F, Secondary48F { Base_0049BEAC(u32,u32,u32,u32,u32,u32,u32); };
struct Derived_vt006F5790 : Base_0049BEAC { u32 m; Derived_vt006F5790(u32 a, u32 x, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g); };
Derived_vt006F5790::Derived_vt006F5790(u32 a, u32 x, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g) : Base_0049BEAC(a,b,c,d,e,f,g) { m = x; }
