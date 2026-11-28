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

namespace eng {
struct SafeString {
    SafeString(const char* s) : str(s) {}
    virtual void terminate_() const;
    const char* str;
};
}
extern void func_004BC61C(void*);
extern u32 func_00564A78(void*, const eng::SafeString&);
extern void func_001843B0(void*);
extern void func_00168E9C(void*, u32, int);

void func_00183738(void* self) {
    func_004BC61C(self);
    if (*(u8*)((char*)self + 0x9f9) < 3) return;
    *(u32*)((char*)self + 0x9ec) = func_00564A78(*(void**)((char*)self + 0x7a0), "beam");
    func_001843B0(self);
    func_00168E9C(*(void**)((char*)self + 0x994), *(u32*)((char*)self + 0x990), 0);
}
