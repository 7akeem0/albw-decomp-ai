#ifndef DS6_H
#define DS6_H
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned long long u64;
typedef float f32;

struct NoThrowTag {};
void* operator new(unsigned int size, NoThrowTag) throw();

struct Vec3 { f32 x, y, z; };

struct Req5C {
    char _pad[0x5c];
    Req5C(u32 id, u32 arg, bool b);
};
void func_0016898C(void* owner, const Req5C& req);

struct BitFlag {
    u32 v;
    void set(u32 m) { v |= m; }
    void clear(u32 m) { v &= ~m; }
};

struct BF16 {
    u16 v;
    BF16() {}
    BF16(u16 x) : v(x) {}
    void reset(u16 b) { *this = BF16(v & ~b); }
};

struct AnimElem { char _pad[0x10]; f32 m10; };
struct AnimArr {
    char _pad[0xc];
    s32 mNum;
    s32 mMax;
    AnimElem* mData;
    AnimElem& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};

#endif

namespace eng {
struct SafeString {
    SafeString(const char* s) : str(s) {}
    virtual void terminate_() const;
    const char* str;
};
}

struct AArr;
struct Sub51C { char _pad[0x30]; u8 m30; };

struct Obj513424 {
    char _pad[0x3e0];
    f32 m3e0;
    char _pad2[0x4b0 - 0x3e4];
    AArr* m4b0;
    char _pad3[0x51c - 0x4b4];
    Sub51C* m51c;
    void* m520;
    char _pad4[0x548 - 0x524];
    u8 m548;
    char _pad5[0x559 - 0x549];
    u8 m559;
};

void func_00150A84(Obj513424* self, const eng::SafeString& s, s32 v);
void func_004CF478(Sub51C* p, s32 a, s32 b);
void func_00151148(void* p, s32 a);

void func_00513424(Obj513424* self) {
    if (self->m51c->m30 == 0) {
        func_00150A84(self, eng::SafeString("SE_KinSta_APPEAR"), 0);
    }
    func_004CF478(self->m51c, 1, 0);
    func_00151148(self->m520, 1);
    if (self->m548 == 7) {
        func_0016898C(self->m4b0, Req5C(5, 6, false));
    } else {
        func_0016898C(self->m4b0, Req5C(1, 6, false));
    }
    self->m3e0 = 0.0f;
    self->m559 = 1;
}
