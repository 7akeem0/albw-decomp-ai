typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef float f32;
struct Mutex22 {u32 state, owner, depth;};
struct Owner{u8 pad[0x58];Mutex22 lock;};struct S{u32 pad;Owner*owner;};extern "C" void func_0010C0C0(Mutex22*);extern "C" void func_0010C160(Mutex22*);extern "C" void func_003D306C(Owner*,void*);
void func_00676758(S*p,void*a){Owner*o=p->owner;Mutex22*const&q=&o->lock;func_0010C0C0(q);func_003D306C(o,a);func_0010C160(q);}
