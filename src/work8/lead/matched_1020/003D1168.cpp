// func_003D1168: six-argument forwarder. if (data_00716788) return f1(a,b,c,d,e,f);
// if (data_00716784 == 0) return 0xE0810BF8; return f2(a,b,c,d,e,f);

typedef unsigned int u32;

extern "C" u32 data_00716788;
extern "C" u32 data_00716784;
extern "C" u32 func_003D18CC(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern "C" u32 func_003D1418(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);

u32 func_003D1168(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f) {
    u32 e2 = e;
    u32 f2 = f;
    if (data_00716788 != 0) {
        return func_003D18CC(a, b, c, d, e2, f2);
    }
    if (data_00716784 == 0) {
        return 0xE0810BF8u;
    }
    return func_003D1418(a, b, c, d, e2, f2);
}
