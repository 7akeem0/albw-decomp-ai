#define OBJ1D6_EXTRA bool func_001D7238(s32 a); void startAnim(const char* n) { if (m344) m344->start(n); } \
    bool canPick() { \
        if (m515 == 4 || m515 == 5) { \
            if (m514 == 0) { if (m2c == 0) return true; } \
            else if (m514 == 7) { return true; } \
        } \
        return false; \
    }

#ifndef AGENT4_OBJ1D6_H
#define AGENT4_OBJ1D6_H

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;

namespace eng {
template <typename T> struct SafeStringBase {
    SafeStringBase(const T* s) : str(s) {}
    virtual ~SafeStringBase() {}
    virtual void terminate_() const {}
    const T* str;
};
}
namespace eng { typedef SafeStringBase<char> SafeString; }

struct SEHandle {
    SEHandle();
    ~SEHandle();
    bool isValid();
    void setVolume(f32 v, s32 a);
    u8 buf[0x60];
};

struct Vec3 {
    f32 x, y, z;
    Vec3() {}
    void set(const Vec3& o) { *this = o; }
    void setAdd(const Vec3& a, const Vec3& b);
    Vec3& operator+=(const Vec3& o) { setAdd(*this, o); return *this; }
    void setMul(const Vec3& a, f32 s);
    Vec3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

struct StateMgr4D4 {
     void changeState(s32 st);
};
struct Obj46C {
    bool test3929C4();
    void f393164();
};

struct Obj40C { void f4CF478(s32 a, s32 b); };
struct Obj410 { void f151148(s32 a); };
struct Eff;
struct EffHandle { Eff* p; u32 id; };
struct Anim344 {
    EffHandle start(const char* name);
};
struct Sub4 { void f547514(); };
struct Pos51C { u8 b; };
struct Mgr70FB60 {
    bool f556B94();
    bool f36174C(s32 id, Pos51C* p);
    bool f255AB4(u32 id);
    s32 f255AB4i(u32 id);
    s8 f255AB4s8(u32 id);
};
extern Mgr70FB60* data_0070FB60;

struct Timer {
    u32 cur;
    u32 max;
    f32 rate;

    void start(const u32& n, const u32& c = 0) {
        max = n;
        if (n) rate = 1.0f / n;
        else rate = 0.0f;
        cur = c;
    }
    bool step() {
        if (cur < max) { cur++; return true; }
        return false;
    }
    f32 progress() const {
        f32 r;
        if (max == 0 || cur == 0) r = 0.0f;
        else if (max <= cur) r = 1.0f;
        else r = cur * rate;
        return r;
    }
    bool step2() {
        if (max > cur) { cur++; return true; }
        return false;
    }
};

bool func_00392E48(const Vec3* pos, s32 a, s32 b, s32 c);
void func_00115C54(Vec3* out, const Vec3* a, const Vec3* b);

namespace eng {
struct SinCosSample {
    float sinV, sinD, cosV, cosD;
};
}
extern const eng::SinCosSample ro_006C3AB8[];
inline f32 sinIdx(u32 a) {
    u32 idx = a >> 24;
    f32 frac = (a & 0xffffff) * (1.0f / 0x1000000);
    return ro_006C3AB8[idx].sinV + ro_006C3AB8[idx].sinD * frac;
}

struct SoundMgr { void playSE(const eng::SafeString& name, s32 a); };
extern SoundMgr* data_00711F50;

class Base37C {
public:
    bool f37C668();
    void f37CBE0();
    void f37C574(s32 a);
    void f37C6F0(s32 a);
    void f37D414();
    void f588C14(s32 a, s32 b);
    void playSE(const eng::SafeString& name, s32 a);
    const Vec3& f559B54();
    void playSE(const eng::SafeString& name, struct SEHandle* h);
    bool f521064();
    bool f520EE4();
    bool f520ED8();
    bool f520FF8();
    bool f521074();
};

class Obj1D6 : public Base37C {
public:
#ifdef OBJ1D6_EXTRA
    OBJ1D6_EXTRA
#endif
    char pad000[4];
    Sub4 m4;
    char pad005[0xc - 5];
    f32 m0c;
    char pad010[0x2c - 0x10];
    u16 m2c;
    char pad02e[0x36 - 0x2e];
    u16 m36;
    char pad038[0x5a - 0x38];
    s16 m5a;
    char pad05c[0x2d7 - 0x5c];
    u8 m2d7;
    char pad2d8[0x344 - 0x2d8];
    Anim344* m344;
    char pad348[0x3b8 - 0x348];
    u32 m3b8;
    char pad3bc[0x3d0 - 0x3bc];
    Vec3 m3d0;
    Vec3 m3dc;
    char pad3e8[0x40c - 0x3e8];
    Obj40C* m40c;
    Obj410* m410;
    char pad414[0x424 - 0x414];
    u8 m424;
    u8 m425;
    u8 m426;
    u8 m427;
    char pad428[0x42c - 0x428];
    u16 m42c;
    char pad42e[0x46c - 0x42e];
    Obj46C m46c;
    char pad46d[0x479 - 0x46d];
    u8 m479;
    char pad47a[0x47c - 0x47a];
    u8 m47c;
    char pad47d[0x4d4 - 0x47d];
    StateMgr4D4 m4d4;
    char pad4d5[0x4d8 - 0x4d5];
    s8 m4d8;
    char pad4d9[0x4f8 - 0x4d9];
    Timer m4f8;
    char pad504[0x50c - 0x504];
    f32 m50c;
    u32 m510;
    u8 m514;
    u8 m515;
    u8 m516;
    char pad517[0x51c - 0x517];
    Pos51C m51c;
    char pad51d[0x52c - 0x51d];
    u8 m52c;
    u8 m52d;
    u8 m52e;
    char pad52f[0x530 - 0x52f];
    Vec3 m530;
    u8 m53c;
    char pad53d[0x540 - 0x53d];
    f32 m540;
    f32 m544;
    Timer m548;
    u8 m554;
};

#endif

bool Obj1D6::func_001D7238(s32 a) {
    if (m514 == 3 || m514 == 5)
        return false;
    if ((m515 == 4 || m515 == 5) && m514 == 0 && a == 5)
        return false;
    if (canPick()) {
        if (m4d8 != 8)
            m52c = 1;
    } else if (data_0070FB60->f255AB4(m510)) {
        data_00711F50->playSE(eng::SafeString("SE_PL_RUPEE_GET"), 0);
        m4.f547514();
        startAnim("Get");
        m2d7 = 1;
        return true;
    }
    return false;
}
