

#ifndef GPT_PLAYER_CALC_TYPES_H
#define GPT_PLAYER_CALC_TYPES_H

#ifndef GPT_RECOVERED_TYPES_H
#define GPT_RECOVERED_TYPES_H

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned long long u64;
typedef float f32;

#endif

namespace eng {
struct SafeString {
    SafeString(const char* s) : str(s) {}
    virtual void terminate_() const;
    const char* str;
};
}
#include "sead_rtti.h"

struct HandleObj {
    virtual bool checkDerivedRuntimeTypeInfo(const sead::RuntimeTypeInfo::Interface* t) const;
};

struct HandleObjT : public HandleObj {
    char pad[0x4f1 - 4];
    s8 m4f1;
    static const sead::RuntimeTypeInfo::Interface* getRuntimeTypeInfoStatic() {
        static const sead::RuntimeTypeInfo::Root typeInfo;
        return &typeInfo;
    }
};

template <typename T>
inline bool IsDerivedFrom(const HandleObj* obj) {
    const sead::RuntimeTypeInfo::Interface* ti = T::getRuntimeTypeInfoStatic();
    return obj != 0 && obj->checkDerivedRuntimeTypeInfo(ti);
}
template <typename T>
inline T* DynamicCast(HandleObj* obj) {
    if (IsDerivedFrom<T>(obj))
        return static_cast<T*>(obj);
    return 0;
}

struct HandleMgr {};
HandleObj* func_0052FBA0(HandleMgr* mgr, u32 handle);

struct Game {
    char pad[0x3dbbc];
    HandleMgr handles;
};
extern Game* data_00706E20;

struct Actor { bool isKind(int x)const{return m20==x;}
    char pad0[0x20];
    u8 m20;
    char pad21[0x42 - 0x21];
    s16 m42;
    char pad44[0x68 - 0x44];
    void* m68;
    char pad6c[0x70 - 0x6c];
    void* m70;
    char pad74[0x7c - 0x74];
    u8 m7c;
    char pad7d[0xcd - 0x7d];
    u8 mcd;
};

struct PlayerMgr {
    char pad[0x44];
    void* m44;
};
extern PlayerMgr* data_0070B728;

struct EventState {
    char pad[0x18];
    u8 m18;
    char pad19[3];
    int m1c;
};
extern EventState* data_00709DF8;

struct FlagMgr;
bool func_00584B94(PlayerMgr* mgr, int flag);

struct SoundMgr;
extern SoundMgr* data_00711F50;
bool func_00587B50(SoundMgr* mgr, const eng::SafeString& name, int x);

struct Obj604 {
    char pad[0x28];
    struct Obj604_28* m28;
    char pad2c[0x15c - 0x2c];
    float m15c;
    char pad160[0x168 - 0x160];
    u8 m168;
    char pad169[0x324 - 0x169];
    u8 m324;
};

struct Vec3 {
    void set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    float getY() const { return y; }
    float dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    float squaredLength() const { return x * x + y * y + z * z; }
    float squaredLengthD() const { return dot(*this); }
    float length() const { return __sqrtf(squaredLength()); }
    float lengthD() const { return __sqrtf(dot(*this)); }
    float& refY() { return y; }
    void setY(float v) { y = v; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    float x, y, z;
};
struct Vec3a {
    void setZero() { for (int i = 0; i < 3; i++) e[i] = 0.0f; }
    float e[3];
};
struct Word { u32 v; };
struct Handle { u32 v; bool isValid() const { return v != 0; } void reset() { v = 0; } };

struct Item12 { void update(); char pad[12]; };

void func_002927A0(Actor* a, void* b, bool c);
bool func_00540048(Actor* a);
void func_002D4460(Item12* it);
int func_0053F4BC(Actor* a);
int func_0053F998(Actor* a);
bool func_002D3CD4(void* a, void* b, int c, int d, bool e);
void func_0031E324(void* a, void* b, bool c);
void func_003426E4(Obj604* a);
int func_0053F910(Actor* a);
void func_00342C24(Obj604* a, int b, bool c);
void func_00361C34(void* a);
void func_002D12F8(void* a);
void func_002904F8(Actor* a);

__forceinline bool chase(float target,float* const& value,float step) {
    const float& current = value[0];
    if (current < target) {
        const float result = current + step;
        if (target <= result || result < current) {
            *value = target;
            return true;
        }
        *value = result;
        return false;
    }
    if (current > target) {
        const float result = current - step;
        if (result <= target || current < result) {
            *value = target;
            return true;
        }
        *value = result;
        return false;
    }
    return true;
}

static const float cChaseStep = 0.5f;

inline bool isAliveObj(HandleObjT* o) {
    if (o == 0)
        return false;
    return o->m4f1;
}

inline bool isSame(void* p, void* q) { return p != 0 && p == q; }

struct EffHandle {
    struct Eff* p;
    u32 id;
#ifdef EFFHANDLE_EXTRA
    EFFHANDLE_EXTRA
#endif
};

struct ItemTable40C {
    s32 get(s32 id);
    s32 set(s32 id, s32 v);
};

class Cls {
public:
    virtual void vf0();
    void calc();
    void updateHandle() {
        if (!m620.isValid())
            return;
        HandleObjT* obj = DynamicCast<HandleObjT>(func_0052FBA0(&data_00706E20->handles, m620.v));
        if (!isAliveObj(obj))
            m620.reset();
    }
    void func_001DCE44(int a, int b);
    void func_001DD1D8();
    void func_001DC9C8();
    void func_001DCF58();
#ifdef CLS_EXTRA

    CLS_EXTRA
#endif

    char pad004[0x2cc - 4];
    void* m2cc;
    char pad2d0[0x344 - 0x2d0];
    struct Anim344* m344;
    char pad348[0x368 - 0x348];
    Vec3 m368;
    char pad374[0x3d0 - 0x374];
    Vec3 m3d0;
    Vec3 m3dc;
    Word m3e8;
    char pad3ec[0x40c - 0x3ec];
    struct ItemTable40C m40c;
    char pad40d[0x438 - 0x40d];
    s32 m438;
    char pad43c[0x440 - 0x43c];
    s32 m440;
    char pad444[0x4cc - 0x444];
    void* m4cc;
    char pad4d0[0x598 - 0x4d0];
    u8 m598;
    u8 m599;
    char pad59a[2];
    Vec3a m59c;
    float m5a8;
    char m5ac[4];
    float m5b0;
    char pad5b4[0x5f8 - 0x5b4];
    void* m5f8;
    void* m5fc;
    struct Model600* m600;
    Obj604* m604;
    void* m608;
    struct Obj60C* m60c;
    char pad610[0x614 - 0x610];
    Actor* m614;
    void* m618;
    char pad61c[4];
    Handle m620;
    char pad624[0x62c - 0x624];
    u32 m62c;
    struct Part630* m630[25];
    Item12 m694[3];
    char pad6b8[3];
    s8 m6bb;
    u8 m6bc;
    u8 m6bd;
    char pad6be[1];
    u8 m6bf;
    u8 m6c0;
    u8 m6c1;
    s8 m6c2;
    s8 m6c3;
    char pad6c4[3];
    u8 m6c7;
    char pad6c8[0x6d4 - 0x6c8];
    EffHandle m6d4;
    EffHandle m6dc;
    char pad6e4[0x70c - 0x6e4];
    Vec3 m70c;
    float m718;
    Word m71c;
    float m720;
};

#endif

struct Mtx34 {
    float m[3][4];
    void getTranslation(Vec3* o) const { o->x = m[0][3]; o->y = m[1][3]; o->z = m[2][3]; }
    void getTranslationR(Vec3& o) const { o.x = m[0][3]; o.y = m[1][3]; o.z = m[2][3]; }
    float tx() const { return m[0][3]; }
    float ty() const { return m[1][3]; }
    float tz() const { return m[2][3]; }
    void getTranslationN(Vec3* o) const { o->x = tx(); o->y = ty(); o->z = tz(); }
    void getTranslationNR(Vec3& o) const { o.x = tx(); o.y = ty(); o.z = tz(); }
    float at(int i, int j) const { return m[i][j]; }
    float ax() const { return at(0, 3); }
    float ay() const { return at(1, 3); }
    float az() const { return at(2, 3); }
    void getTranslationA(Vec3* o) const { o->x = ax(); o->y = ay(); o->z = az(); }
    void getBase(Vec3& o, int axis) const { o.x = m[0][axis]; o.y = m[1][axis]; o.z = m[2][axis]; }
    void getBaseP(Vec3* o, int axis) const { o->x = m[0][axis]; o->y = m[1][axis]; o->z = m[2][axis]; }
    void getTranslationL(Vec3* o) const { for (int i = 0; i < 3; i++) (*o)[i] = m[i][3]; }
    void getTranslationLR(Vec3& o) const { for (int i = 0; i < 3; i++) o[i] = m[i][3]; }
    void getTranslationS(Vec3* o) const { o->set(m[0][3], m[1][3], m[2][3]); }
    void getColumn(int j, Vec3& o) const { o.x = m[0][j]; o.y = m[1][j]; o.z = m[2][j]; }
};
Mtx34* func_0053ECB4(Model600* m);
void func_00115C70(Vec3* out, const Vec3& a, const Vec3& b);
void func_00115C54(Vec3* out, const Vec3& a, const Vec3& b);
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; func_00115C70(&r, a, b); return r; }
inline Vec3 operator+(const Vec3& a, const Vec3& b) { Vec3 r; func_00115C54(&r, a, b); return r; }
void func_004D80A4(Vec3* out, Word angle, float len);
void func_0028C920(Model600* m, bool b, const Vec3* pos, float x, float y);
inline float dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float Sqrt(float x) { return __sqrtf(x); }
inline float Max(float a, float b) { return a > b ? a : b; }
inline float MaxR(float a, float b) { return a < b ? b : a; }
inline float MaxL(float a, float b) { return b < a ? a : b; }
inline float MaxGE(float a, float b) { return a >= b ? a : b; }
inline float ClampLo(float v, float lo) { if (v < lo) return lo; return v; }
inline float ClampLo2(float v, float lo) { if (v < lo) v = lo; return v; }
inline void SetMax(float& v, float lo) { if (v < lo) v = lo; }
inline void SetMax2(float& v, float lo) { v = Max(v, lo); }
void func_004D891C(Vec3* out, const Vec3* a, const Vec3* b, float s, int c, float t);
inline float H1(float v, float lo) { if (!(v > lo)) v = lo; return v; }
inline float H2(float v, float lo) { v = v > lo ? v : lo; return v; }
inline float H3(float v, float lo) { if (v > lo) return v; return lo; }
inline float H4(float v, float lo) { if (lo >= v) v = lo; return v; }
inline float H5(float v, float lo) { if (v <= lo) v = lo; return v; }
inline float H6(float v, float lo) { float r = v; if (!(r > lo)) r = lo; return r; }
inline float H7(float v, float lo) { if (v > lo) {} else v = lo; return v; }
inline float H8(float v, float lo) { if (lo > v) v = lo; return v; }
inline float H9(float v, float lo) { return v < lo ? lo : v; }
inline float H10(float v, float lo) { return lo > v ? lo : v; }
inline float H11(float v, float lo) { return v <= lo ? lo : v; }
inline float H12(float v, float lo) { return lo < v ? v : lo; }
inline float H13(float v, float lo) { float r = lo; if (v > lo) r = v; return r; }
inline float H14(float v, float lo) { float r = v; if (v < lo) r = lo; return r; }
inline float H15(float lo, float v) { if (!(v > lo)) v = lo; return v; }
inline float H16(float lo, float v) { if (v < lo) v = lo; return v; }
inline float H17(float lo, float v) { return v > lo ? v : lo; }
inline float H18(float v, float lo) { if (!(lo < v)) v = lo; return v; }
inline float AddF(float a, float b) { a += b; return a; }
inline float AddF2(float a, float b) { return a + b; }
inline float dotP(const Vec3* a, const Vec3* b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
inline float lenSq(const Vec3& a) { return dot(a, a); }
inline float lenSq2(const Vec3& a) { return a.x * a.x + a.y * a.y + a.z * a.z; }
inline float length(const Vec3& a) { return Sqrt(dot(a, a)); }
inline float length2(const Vec3& a) { float sq = dot(a, a); return Sqrt(sq); }
inline void zeroY(Vec3& v) { float z = 0.0f; v.y = z; }
inline float Zero() { return 0.0f; }
inline const float& MaxCR(const float& a, const float& b) { return a > b ? a : b; }
inline const float& MaxStd(const float& a, const float& b) { return (a < b) ? b : a; }
inline float MaxRV(const float& a, const float& b) { return a > b ? a : b; }
inline float MaxStdV(const float& a, const float& b) { return (a < b) ? b : a; }
inline void SetMaxR(float& v, const float& lo) { if (v < lo) v = lo; }
inline void SetMaxR2(float& v, const float& lo) { if (!(v > lo)) v = lo; }
inline float ClampLoR(const float& v, const float& lo) { if (v < lo) return lo; return v; }
inline const float& ClampLoCR(const float& v, const float& lo) { if (v < lo) return lo; return v; }
inline float ClampLo2R(float v, const float& lo) { if (v < lo) v = lo; return v; }
inline float MaxVR(float a, const float& b) { return a > b ? a : b; }
inline float MaxRV2(const float& a, float b) { return a > b ? a : b; }
template <typename T> inline const T& tmax(const T& a, const T& b) { return a > b ? a : b; }
template <typename T> inline T tmaxv(T a, T b) { return a > b ? a : b; }
inline void SetMaxN(float& v, float lo) { if (!(v > lo)) v = lo; }
inline void SetMaxG(float& v, float lo) { if (lo > v) v = lo; }
inline void SetMaxRR(float& v, const float& lo) { if (v < lo) v = lo; }
inline void SetMaxT(float& v, float lo) { v = v > lo ? v : lo; }
inline void SetMaxLE(float& v, float lo) { if (v <= lo) v = lo; }

float addClamp(float a, float b, float v);
float squaredLength(const Vec3& d);
void Cls::func_001DD1D8() {
    float rate = 0.5f;
    if (m6bf) {
        Vec3 pos = m70c;
        Vec3 t;
        func_0053ECB4(m600)->getTranslationN(&t);
        float y = addClamp(t.y, 0.25f, m70c.y);
        m70c.y = y;
        Vec3 dir = pos - t;
        float sq = squaredLength(dir);
        float len = Sqrt(sq);
        Vec3 v;
        func_004D80A4(&v, m3e8, len);
        v.y = 0.0f;
        Vec3 r;
        func_004D891C(&r, &v, &dir, 1.0f, 0, 0.87266463f);
        pos = r + t;
        func_0028C920(m600, true, &pos, m718, rate);
    } else {
        func_0028C920(m600, false, &m3d0, 0.15f, rate);
    }
}
float squaredLength(const Vec3& d) { return d.x * d.x + d.y * d.y + d.z * d.z; }
float addClamp(float a, float b, float v) { float s = a + b; return v > s ? v : s; }
