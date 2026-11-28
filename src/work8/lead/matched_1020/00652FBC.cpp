typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef float f32;
struct NpcState22 { u8 prefix[0x9d2]; u8 pad9d2, state9d3, flag9d4; };
struct WorldManager22;
extern WorldManager22* data_007142C8;extern "C" s32 func_0058D6D0(WorldManager22*);extern "C" void func_0051C8D0(WorldManager22*);bool func_00652FBC(NpcState22*p){if(func_0058D6D0(data_007142C8))return true;if(!p->flag9d4){p->flag9d4=1;func_0051C8D0(data_007142C8);}return false;}
