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
extern void func_003249B4(void*);
extern void func_001E4090(void*, int);
namespace eng {
struct SafeString {
    SafeString(const char* s) : str(s) {}
    virtual void terminate_() const;
    const char* str;
};
}
extern void func_00150A84(void*, const eng::SafeString&, s32);
extern void* data_0070FB60;
extern void func_00361458(void*);
s32 func_0017381C(void* self) {
    func_00588C14(self, 1, 1);
    *(u8*)((char*)self + 0x498) = 1;
    char* p = *(char**)((char*)self + 0x484);
    u8 z = 0;
    *(u8*)(p + 0x44) = z;
    *(u8*)(*(char**)((char*)self + 0x49c) + 0x44) = 1;
    func_003249B4(self);
    *(u8*)((char*)self + 0x4bc) = 1;
    func_001E4090(self, 0);
    func_00150A84(self, eng::SafeString("SE_DoorBoss_OPEN"), 0);
    func_00361458(data_0070FB60);
    return 2;
}
