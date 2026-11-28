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

extern void func_00588C14(void*, int, int);
namespace eng {
struct SafeString {
    SafeString(const char* s) : str(s) {}
    virtual void terminate_() const;
    const char* str;
};
}
extern void func_00150A84(void*, const eng::SafeString&, s32);
u32 func_001BF634(void* self, char* msg) {
    u8* m = *(u8**)(msg + 0x2c);
    if (m == 0 || m[1] != 0xf) return 0;
    if (*(u16*)((char*)self + 0x36) != 0) func_00588C14(self, 0, 1);
    (*(void(**)(void*))(*(u32*)((char*)self + 0x320) + 0x30))((char*)self + 0x320);
    *(u8*)((char*)self + 0x2d7) = 1;
    func_00150A84(self, eng::SafeString("SE_CubeBreak_BREAK"), 0);
    return 0;
}

