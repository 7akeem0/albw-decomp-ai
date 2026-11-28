typedef float f32;
struct Inner { char pad[0x130]; f32 v; };
struct Mid { char pad[0x10]; Inner* p604; };
struct Obj341 { char pad[0x4]; Mid* m10; };
extern void func_003DB7C4(Inner*);
void func_00341220(Obj341* o) { func_003DB7C4(o->m10->p604); }
