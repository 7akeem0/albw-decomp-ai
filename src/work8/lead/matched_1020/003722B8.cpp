typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;

struct Scene { char pad[0x18]; s8 s18; };
struct Save { char pad[0x2ee]; u8 b2ee; };
struct Obj {
    char pad0[0x98c];
    u8 b98c;
    char pad98d[0x994 - 0x98d];
    s32 i994;
    char pad998[0x9d0 - 0x998];
    u8 b9d0;
    u8 b9d1;
};

extern void* data_007142C8;
extern Scene* data_00709DF8;
extern Save* data_0070D858;
extern "C" {
s32 func_0058DCB8(void*);
s32 func_00523774(Save*, s32);
f32 func_00523848(Save*);
void func_0051C304(void*);
}

s32 func_003722B8(Obj* p, s32 a, s32 b, s32 n)
{
    switch (n) {
    case 0: {
        u8 v = p->b98c;
        if (v == 3 && !func_0058DCB8(data_007142C8)) return -1;
        return v;
    }
    case 1: {
        s32 k;
        switch (data_00709DF8->s18) {
        case 0: case 2: case 4: case 9: case 10: case 11: case 12: case 0x12: case 0x16:
            k = 1;
            break;
        default:
            k = 2;
            break;
        }
        return func_00523774(data_0070D858, k);
    }
    case 2:
        if (p->b9d0) return 1;
        return 0;
    case 3:
        return data_0070D858->b2ee ? 0 : 1;
    case 4: {
        f32 f = func_00523848(data_0070D858);
        if (f <= 19.99f) return 0;
        if (f <= 19.99f) return 1;
        if (f <= 40.0f) return 2;
        return 3;
    }
    case 5: {
        f32 f = func_00523848(data_0070D858);
        if (f <= 29.89f) return 0;
        if (f <= 29.99f) return 1;
        if (f <= 30.0f) return 2;
        return 3;
    }
    case 6: {
        f32 f = func_00523848(data_0070D858);
        if (f <= 40.0f) return 0;
        if (f <= 60.0f) return 1;
        if (f <= 60.0f) return 2;
        return 3;
    }
    case 7: {
        s32 i = p->i994;
        if (i <= 0) return 0;
        if (i <= 99) return 1;
        if (i <= 149) return 2;
        return 3;
    }
    case 8: {
        s32 i = p->i994;
        if (i <= 30) return 0;
        if (i <= 50) return 1;
        if (i <= 80) return 2;
        return 3;
    }
    case 9: {
        s32 i = p->i994;
        if (i <= 200) return 0;
        if (i <= 250) return 1;
        if (i <= 300) return 2;
        return 3;
    }
    case 10:
        if (p->b9d1) func_0051C304(data_007142C8);
        switch (p->b9d1) { case 1: return 1; case 2: return 2; }
        return 0;
    }
    return 0;
}
