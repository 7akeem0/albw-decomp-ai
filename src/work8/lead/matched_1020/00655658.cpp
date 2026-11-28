typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef float f32;
struct Link{u8 pad[0x10];void*selected;};struct Global{u8 pad[0x3dbe8];Link*link;};extern "C" Global*data_00706E20;
struct S{u8 pad[0x2cc];void*id;u8 gap[0x3dc-0x2d0];float velocity[3];};
extern "C" void func_004F8638(S*,s32);
void func_00655658(S*p){Link*t=data_00706E20->link;void*&selected=t->selected;if(selected&&selected==p->id)selected=0;for(int i=0;i<3;i++)p->velocity[i]=0;func_004F8638(p,-1);}
