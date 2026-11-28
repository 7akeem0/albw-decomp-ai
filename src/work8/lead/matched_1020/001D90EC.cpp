// Adapted from certified seed 001D1B20 (same shape): flag at 0x49c, model at 0x40c, base colour data_0070F9E8.
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
struct Packed5 { u8 a, b, g, r; };
struct Color4u8 {
    u8 r, g, b, a;
    Color4u8(u8 r_, u8 g_, u8 a_, u8 b_) : r(r_), g(g_), b(b_), a(a_) {}
};
extern Packed5 data_0070F9E8;
struct MdlInfo { u32 m0; s32 m4; };
struct Mdl { char pad[0x20]; MdlInfo* m20; };
void func_004CF5DC(Mdl* m, s32 i, s32 k, const Color4u8* c);
struct Act1D9 {
    char pad0[0x40c];
    Mdl* m40c;
    char pad410[0x49c - 0x410];
    u8 m49c;
    void func_001D90EC(bool b);
};
void Act1D9::func_001D90EC(bool b) {
    m49c = b;
    Color4u8 white(0xff, 0xff, 0xff, 0xff);
    u8 R = data_0070F9E8.r, G = data_0070F9E8.g, B = data_0070F9E8.b, A = data_0070F9E8.a; Color4u8 base(R, G, A, B);
    const Color4u8* c = b ? &white : &base;
    Mdl* m = m40c;
    if (m) {
        for (s32 i = 0; i < m->m20->m4; i++)
            func_004CF5DC(m, i, 2, c);
    }
}
