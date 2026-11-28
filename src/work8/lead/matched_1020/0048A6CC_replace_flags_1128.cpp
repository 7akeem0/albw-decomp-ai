typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct Self {
char pad0[0x44];
char* m44;
u32 m48;
};

void func_0048A374(char* buf, s32 size, const char* src, s32 n);
void func_0048A744(Self* self, char* buf, s32 neg, u32 v, u32 fb);

void func_0048A6CC(Self* self, const char* s, s32 n, u32 v, u32 fb) {
    f32 f = *(f32*)&fb;
    char local[0x400];
    int size;
    char* buf = self->m44;
    if (buf == 0) {
        buf = local;
        size = 0x200;
    } else {
        size = self->m48;
    }
    if (0 <= n) {
        if (size >= 1 + n) size = n + 1;
    }
    func_0048A374(buf, size, s, size - 1);
    Self * self_c33 = self;
    func_0048A744(self_c33, buf, -1, v, *(u32*)&f);
}
