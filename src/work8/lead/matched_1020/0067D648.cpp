typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Key {
    u16 frame;   // 0x0
    u16 value;   // 0x2
    u16 slope;   // 0x4
};

struct Obj {
    u8 pad0[0xe];
    u16 mE;      // 0xe  key count
    u8 pad10[0x18 - 0x10];
    f32 m18;     // 0x18
    f32 m1c;     // 0x1c
    Key* m20;    // 0x20 key table
};

static inline s32 toFrame(f32 x) { return (s32)(x * 32.0f); }

extern "C" Key* func_0067D648(Obj* o, f32 t) {
    f32 d = o->m18;
    Key* tab = o->m20;
    u16 k0 = tab->frame;
    u32 idx = toFrame(t / d);
    if (k0 > idx) return tab;
    s32 off = (s32)o->mE * 6 - 6;
    Key* p = (Key*)((u8*)tab + off);
    if (idx >= p->frame) return p;
    u32 k = (u32)(o->m1c * (f32)(o->mE - 1) * t);
    p = tab + k;
    if (idx < p->frame) {
        do { p--; } while (p->frame > idx);
        return p;
    }
    do { p++; } while (p->frame <= idx);
    return p - 1;
}
