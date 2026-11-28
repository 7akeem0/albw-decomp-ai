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

struct AEntry { u32 m0, m4; f32 m8; u32 mC; f32 m10; };
struct AArr {
    u32 pad[3];
    s32 mNum;
    s32 mMax;
    AEntry* mData;
    AEntry& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};

struct Obj50A2B0 {
    char _pad[0x410];
    AArr* m410;
    char _pad2[0x467 - 0x414];
    u8 m467;
};

void func_00150A84(Obj50A2B0* self, const eng::SafeString& s, s32 v);

void func_0050A2B0(Obj50A2B0* self) {
    if (self->m467 != 0) {
        (*self->m410)[0].m10 = 0.0f;
    } else {
        func_0016898C(self->m410, Req5C(1, 0xa, false));
    }
    func_00150A84(self, eng::SafeString("SE_LavaUp_DOWN"), 0);
}
