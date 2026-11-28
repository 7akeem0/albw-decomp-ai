// func_00523C78: x = self->m2d8; r = (x % 60) * 100; f = (float)r * (1/60.0f); t = (s32)f;
// if ((float)t != f && 0.0f <= f) t++;  return (s16)t;   (ceil of a non-negative float)

typedef unsigned int u32;
typedef short s16;
typedef int s32;
typedef float f32;

struct Self {
    char p0[0x2d8];
    u32 m2d8;
};

s16 func_00523C78(Self* self) {
    u32 x = self->m2d8;
    u32 q = x / 60;
    u32 m = x - q * 60;
    u32 r = m * 100;
    f32 f = (f32)r * 0.016666668f;
    s32 t = (s32)f;
    f32 back = (f32)t;
    if (back != f) {
        if (0.0f <= f) {
            t = t + 1;
        }
    }
    return (s16)t;
}
