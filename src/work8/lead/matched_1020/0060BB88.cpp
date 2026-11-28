typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef float f32;
struct S{u8 pad[0x361];u8 flag;u8 pad2[0x85e-0x362];u8 status;};
extern "C" void func_004BCAE0(S*,bool);
void func_0060BB88(S* p){p->flag=1;func_004BCAE0(p,true);p->status=0;}
