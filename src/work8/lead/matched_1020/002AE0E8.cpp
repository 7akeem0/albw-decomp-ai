typedef unsigned int u32; typedef int s32; typedef unsigned short u16; typedef short s16;
struct Sub34 { char p[0x508]; s16 m508; };
struct Obj2A {
    char p0[0x34];
    Sub34* m34;
    u16 m38;
};
static inline void update_flags(u16* field, u32 value) { *field |= value; }
void func_002ADE0C(Obj2A* o, u32 f);
void func_002AD658(Obj2A* o, s32 a, u32 b, s32 c, s32 d, s32 e);
void func_002AE0E8(Obj2A* o, u32 f) {
    func_002ADE0C(o, f);
    if (f == 0 && !(o->m34->m508 > 0)) update_flags(&o->m38, 1);
    func_002AD658(o, 0x20, f & 0xff, 8, 0, 1);
}
