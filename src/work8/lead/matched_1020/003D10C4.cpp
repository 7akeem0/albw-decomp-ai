typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32;

extern u32 data_00716788;
extern u32 data_00716784;

u32 func_003D1810(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
u32 func_003D135C(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);

u32 func_003D10C4(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g) {
    if (data_00716788 != 0) {
        return func_003D1810(a, b, c, d, e, f, g);
    }
    if (data_00716784 == 0) {
        return 0xe0810bf8;
    }
    return func_003D135C(a, b, c, d, e, f, g);
}
