#pragma once
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef long long s64;
typedef float f32;
typedef double f64;
typedef unsigned long ulong;

struct BitFlag32 {
    u32 v;
    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u32 m) { change(m, true); }
    void reset(u32 m) { change(m, false); }
};

struct BitFlag16 {
    u16 v;
    void change(u16 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u16 m) { change(m, true); }
    void reset(u16 m) { change(m, false); }
};

extern void* data_00709D28;
extern void func_004A8304(void*, u32);
extern void func_004CF478(void*, u32, u32);
namespace eng {
struct SafeString {
    SafeString(const char* s) : str(s) {}
    virtual void terminate_() const;
    const char* str;
};
}
extern void func_00150A84(void*, const eng::SafeString&, s32);
void func_001C3054(void* self) {
    func_004A8304(data_00709D28, *(u32*)((char*)self + 0x7bc));
    for (s32 i = 0; i < 2; i++) {
        func_004CF478(*(void**)((char*)self + 0x7b0 + i * 4), 0, 0);
    }
    func_00150A84(self, eng::SafeString("SE_Signboard_BREAK"), 0);
}

