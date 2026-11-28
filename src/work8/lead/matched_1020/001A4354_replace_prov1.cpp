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

extern s32 func_0058A8F0(void*);
extern void func_0065A5B8(void*, s32);
extern f32 func_0058AA40(void*);
namespace eng {
struct SafeString {
    SafeString(const char* s) : str(s) {}
    virtual void terminate_() const;
    const char* str;
};
}
extern void func_001507D8(void*, const eng::SafeString&, s32);
void func_001A4354(void* self) {
    if (func_0058A8F0(self) != 0) func_0065A5B8((char*)self + 0x8bc, 6);
    f32 v = func_0058AA40(self);
    if (v < 21.0f) return;
    func_001507D8(self, eng::SafeString("SE_Funguin_SLIDE"), 0);
}
