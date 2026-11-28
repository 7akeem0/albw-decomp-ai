typedef unsigned char u8;
typedef float f32;

struct Obj {
    u8 pad0[0x10];
    f32 m10;
    u8 pad14[0x38 - 0x14];
    u8 m38;
    f32 total() const;
};

f32 Obj::total() const { return (m38 ? 15.0f : 10.0f) * 60.0f; }

extern "C" f32 func_00546264(Obj* o) {
    f32 p = o->total();
    f32 q = o->m10;
    if (q > p) q = p;
    return (1.0f / p) * q;
}
