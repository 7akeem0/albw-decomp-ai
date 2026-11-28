typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef float f32;
// Original vtable 006EE3BC, baseD1 002312F4, memberD1 0030E0F0.
struct Class_002312F4{virtual ~Class_002312F4();char pad4[0x180];};
struct Mem_0030E0F0{u32 data;~Mem_0030E0F0();};
struct C_006EE3B4:Class_002312F4{Mem_0030E0F0 member;virtual ~C_006EE3B4();};
C_006EE3B4::~C_006EE3B4(){}
