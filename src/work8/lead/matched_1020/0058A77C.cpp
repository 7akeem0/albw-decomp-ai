typedef unsigned u32;
struct Sub { char p0[4]; float m4; };
struct Glob { char p0[0x1c]; Sub* m1c; };
struct Obj { char p0[0x3d4]; float m3d4; char p1[0x798 - 0x3d8]; float m798; };
extern Glob* data_0070FB60;
float func_0058A77C(Obj* self, int kind) {
    float s0 = self->m798;
    float s1;
    if (kind == 0xc) goto A;
    if (kind > 0xc) goto B;
    if (kind == 5 || kind == 8 || kind == 9) goto A;
    goto G;
B:
    if (kind == 0xd || kind == 0xe || kind == 0x1f) goto A;
G:
    s1 = self->m3d4;
    return s1 + s0;
A:
    s1 = data_0070FB60->m1c->m4;
    return s1 + s0;
}
