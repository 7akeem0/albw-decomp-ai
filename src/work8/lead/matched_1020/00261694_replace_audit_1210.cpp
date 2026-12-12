typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Vec3 { f32 x, y, z; };
extern Vec3 bss_007A9260;

char* func_00261694(char* self) {
    static Vec3 s = bss_007A9260;
    char* o = *(char**)(*(char**)(self + 0x10) + 0x40c);
    if (o) {
        *(u32*)(o + 0x164) |= 0x40000000u;
        s.x = *(f32*)(o + 0x8c);
        s.y = *(f32*)(o + 0x9c);
        s.z = *(f32*)(o + 0xac);
    }
    return (char*)&s;
}
