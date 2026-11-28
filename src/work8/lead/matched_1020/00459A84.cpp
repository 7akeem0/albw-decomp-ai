typedef unsigned int u32;
typedef unsigned char u8;

struct Sub459A84 {
    u8 p0[0x1c];
    void* m1c;
    u8 p1[0xcc - 0x20];
    u8 mcc;
    u8 p2[0xf8 - 0xcd];
    u8 mf8;
};
struct Obj459A84 {
    u8 p0[0x1e4];
    Sub459A84* m1e4[3];
    u8 p1[0x210 - 0x1f0];
    u32 m210;
};

extern u8 data_00713A08;
extern void* data_007142B0;
void func_00459280(Obj459A84* self);
void* func_005229AC(void* a, u8* b);
void func_00450178(void* a, void* b);
void func_0045E4AC(void* a, u8 b);
void func_002DFB78(void* a);

extern "C" void func_00459A84(Obj459A84* self, u32 idx) {
    func_00459280(self);
    Sub459A84** pp = self->m1e4;
    if (idx < 3) pp += idx;
    Sub459A84* s = *pp;
    void* r = func_005229AC(s->m1c, &data_00713A08);
    func_00450178(data_007142B0, r);
    if (!s->mcc) func_0045E4AC(data_007142B0, s->mf8);
    self->m210 = idx;
    func_002DFB78(data_007142B0);
}
