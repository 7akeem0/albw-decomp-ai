typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

u32 func_004904CC(f32 x, f32 z);

extern "C" u32 func_005549BC(u8* self, u8* a1) {
    if (self[0x29c] != 0) {
        u8* v = *(u8**)(a1 + 0x20) + 8;
        u32 r = func_004904CC(*(f32*)v, *(f32*)(v + 8));
        if (self[0x29c] == 1) return r;
        if (self[0x29c] == 2) return 0;
        return 0x80000000;
    }
    if (*(s16*)(self + 0x228) < 0) return *(u32*)(a1 + 0x24);
    if (self[0x29d] == 2) return 0;
    return 0x80000000;
}
