typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef float f32;
struct NpcState22 { u8 prefix[0x9d2]; u8 pad9d2, state9d3, flag9d4; };
struct WorldManager22;
extern "C" const u8 ro_006A003B[],ro_006A0037[],ro_006A0045[];
extern "C" WorldManager22* data_007142C8;
extern "C" void func_0051C63C(WorldManager22*,u32);
void func_006534F0(NpcState22*p,u32 index){if(p->state9d3==2){u32 v=0;switch(p->pad9d2){case 0:v=ro_006A003B[index];break;case 1:v=ro_006A0037[index];break;case 2:v=ro_006A0045[index];break;}func_0051C63C(data_007142C8,v);}}
