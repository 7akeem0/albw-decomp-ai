void func_00488ACC(void*);
struct A_488AC4 { virtual void a(); char pad[0x34]; };
struct B_488AC4 { virtual void b(); };
struct C_488AC4 : A_488AC4, B_488AC4 { virtual void b(); };
void C_488AC4::b() { func_00488ACC(this); }
