typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

struct Color4u8 { u8 r, g, b, a; };
struct MdlInfo { u32 m0; s32 m4; };
struct Mdl { char pad[0x20]; MdlInfo* m20; };
void func_004CF5DC(Mdl* m, s32 i, s32 k, const Color4u8* c);

struct ModelView {
    char p0[0x10];
    Mdl* m10;               // 0x10
    char p14[0xf8 - 0x14];
    s32 mf8;                // 0xf8
    char pfc[0x108 - 0xfc];
    Color4u8 m108[4];       // 0x108

    void applyColor(s32 k) {                 // body of func_0028C8A0
        s32 n = m10->m20->m4;
        for (s32 i = 0; i < n; i++)
            func_004CF5DC(m10, i, k, &m108[k]);
    }
    void reset();
};

void func_0028C788(ModelView* v, bool on);

void ModelView::reset()
{
    applyColor(2);
    func_0028C788(this, false);
    mf8 = -1;
}
