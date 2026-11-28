#define CLS_EXTRA inline void startEff(EffHandle* h, const char* name);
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

struct EffOwner {
    char pad[4];
    s32 m4;
    char pad8[4];
    u32 mc;
};
struct Eff {
    char pad[0x1c];
    u32 m1c;
    EffOwner* m20;
    u32 m24;
    char pad28[0x3c - 0x28];
    u32 m3c;
    bool isId(u32 id) const { return m1c == id; }
    bool isIdR(const u32& id) const { return m1c == id; }
    bool isPlaying() const {
        if (m3c & 4)
            return true;
        if (m3c & 0x40)
            return true;
        EffOwner* o = m20;
        if (o && m24 == o->mc && o->m4 > 0)
            return true;
        return false;
    }
};
struct EffRet : public EffHandle { u32 x; };
inline bool isValid(const EffHandle& h) { return h.p && h.p->m1c == h.id; }
inline bool isValidP(const EffHandle* h) { return h->p && h->p->m1c == h->id; }
EffRet func_004A1B9C(Anim344* a, const char* name);
void func_00110848(Eff* e);
void func_004A3700(Eff* e);
int func_0053F5E0(Actor* a);
struct Flags324 { u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; };
inline bool runFlag(const Obj604* o) { if (o->m324 & 1) return true; if (o->m324 & 8) return true; return o->m168 != 0; }
inline bool isValidQ(const EffHandle* h) { if (h->p == 0) return false; const u32& id = h->id; return h->p->m1c == id; }
void Cls::startEff(EffHandle* h, const char* name) {
    if (m344 == 0) {
        h->p = 0;
        h->id = 0;
        return;
    }
    if (isValidQ(h))
        func_00110848(h->p);
    *h = func_004A1B9C(m344, name);
}
void Cls::func_001DCF58() {
    Obj604* o = m604;
    if (runFlag(o) && func_0053F5E0(m614) != 8 && m614->m42 != 0x46) {
        if (isValid(m6dc) && m6dc.p->isPlaying())
            return;
        startEff(&m6dc, "Run");
    } else {
        if (isValid(m6dc) && m6dc.p->isPlaying()) {
            Eff* e = m6dc.p;
            u32 f = e->m3c;
            f &= ~0x44;
            f |= 8;
            e->m3c = f;
            func_004A3700(e);
        }
    }
}
