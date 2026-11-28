

#ifndef AGENT8_SNDOBJ_H
#define AGENT8_SNDOBJ_H

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;

namespace eng {
struct SafeString {
    SafeString(const char* s) : str(s) {}
    virtual void terminate_() const;
    const char* str;
};
}

struct Interp {
    virtual void v0();
    virtual void v1();
    virtual void calc();
    void set(f32 target, s32 frames);
};
void func_0010C7F8(Interp* p, s32 frames, f32 target);
void func_00489A8C(Interp* p, f32 target, f32 speed);

struct ModelSub { u32 mDummy; };
struct ModelBase0 { u8 pad[0x30]; };
struct Model : public ModelBase0, public ModelSub {};
void func_0040D5E4(Model* m);
void func_0040D5EC(Model* m, f32 v);
void func_0040E1B0(Model* m, s32 v);
void func_0040D864(Model* m, s32 v);

struct ModelHolder {
    Model* mModel;
    void f40D5E4() { if (mModel) func_0040D5E4(mModel); }
    void f40D5EC(f32 v) { if (mModel) func_0040D5EC(mModel, v); }
    void f40E1B0(s32 v) { if (mModel) func_0040E1B0(mModel, v); }
    void f40D864(s32 v) { if (mModel) func_0040D864(mModel, v); }
    bool isValid() const;
    void func_0048BD2C(s32 v);
};

struct ModelRef {
    Model* mPtr;
    u32 m4;
    ModelRef(ModelHolder* h);
    ~ModelRef();
};
void func_00410260(Model* m, f32 v);

template <typename T>
struct PtrArray {
    s32 count_;
    s32 capacity_;
    T** items_;
    T* at(s32 idx) const {
        if ((u32)idx < (u32)count_)
            return items_[idx];
        return 0;
    }

    T* operator[](s32 idx) const {
        if ((u32)count_ <= (u32)idx)
            return 0;
        return items_[idx];
    }
};

bool func_0056A120(Model* m);
void func_00110DDC(ModelHolder* h, s32 v);
struct SoundMgr;
struct SeHandle;
u8 func_00409100(s32 a, ModelHolder* h, s32 id, s32 z);
SeHandle* func_00379AEC(SoundMgr* mgr, s32 id);
void func_00322274(SeHandle* h, void* owner);
u32 func_00588174(SoundMgr* mgr, s32 id);
SeHandle* func_00379B4C(SoundMgr* mgr, s32 id, void* owner);
void func_003223B8(SeHandle* h, s32 flags);
struct SeHandle {
    char pad0[0x18];
    u32 m18;
    char pad1c[0x2c - 0x1c];
    u16 m2c;
    u16 m2e;
};
u32 func_00588194(SoundMgr* mgr, s32 id);
bool func_00588250(SoundMgr* mgr, s32 id);
void func_004EB380(SoundMgr* mgr, void* owner);
void func_00297948(SoundMgr* mgr, void* owner);
u8 func_004090E0(s32 a, ModelHolder* h, s32 id, s32 z);
extern SoundMgr* data_00711F50;
s32 func_00587FCC(SoundMgr* mgr, const eng::SafeString& name);

class SndObj {
public:
    char pad0[0x20];
    ModelHolder mOwnHolder;
    ModelHolder* mHolder;
    u32 m28;
    struct Link2C* m2c;
    u8 m30;
    char pad31[3];
    u32 m34;
    char pad38[0x7c - 0x38];
    PtrArray<Interp> mInterps;
    char pad88[0xe0 - 0x88];
    s32 mE0;
    s32 mE4;
    s32 mE8;
    s32 mEC;
    s32 mF0;
    struct Delay {
        s32 mCnt;
        s32 mArg;
        void reset() { mArg = 0; mCnt = 0xffffff; }
    } mDelay;
    s32 mFC;
    f32 m100;
    f32 m104;
    s8 m108;
    s8 m109;
    s8 m10A;
    s8 m10B;
    s8 m10C;
    u8 m10D;
    u8 m10E;
    u8 m10F;
    s8 m110;
    u8 m111;
    char pad112[0x114 - 0x112];
    u32 m114;
    f32 m118;
    f32 m11C;
    f32 m120;
    f32 m124;
    f32 m128;
    f32 m12C;
    f32 m130;
    f32 m134;
    void func_001DF5C4(f32 v, s32 frames);
    void func_001DF744(f32 v, s32 frames);
    void func_001DF80C(f32 v, s32 frames);
    void func_001DF984(f32 v, s32 frames);
    void func_001DF690(f32 v);
    void func_001DF6DC(f32 v, f32 speed);
    void func_001DF730();
    void func_001DF7A4(f32 add);
    void func_001DF678();
    void func_001DF7F0();
    void func_001DF968();
    void func_001DF950(s32 v);
    void func_001DF86C(f32 v);
    bool func_001DF8C4();
    void func_001DF8F8(const eng::SafeString& name);
    void func_001DF9E4(f32 v);
    bool func_001DF624(s32 a, const eng::SafeString& name, ModelHolder* holder);
    bool func_001E0364(s32 a, s32 id, ModelHolder* holder);
    void func_001DFA10();
    void func_001DFB30();
    void func_001DFF84(u32 v);
    void func_001DFFA8(f32 v);
    void func_001DFFC4(f32 v, f32 speed);
    void func_001E0040(u32 v);
    struct ModelSub* func_001E007C();
    bool func_001E0090(s32 a, s32 id);
    bool func_001E0098(s32 a, s32 id, ModelHolder* holder);
};

#endif

struct SeId {s32 v; };
bool SndObj::func_001E0364(s32 a, s32 id, ModelHolder* holder) {

    SeId sid;
    sid.v = id;
    if (id == -1) return false;

    mE0 = id;
    if (mE4 == -1) mE4 = sid.v;
    if (holder == 0) holder = &mOwnHolder;
    mHolder = holder;
    u32 info = func_00588194(data_00711F50, sid.v);
    u32 lo = (info & 0xff);
    if (lo) { mE8 = lo; mEC = lo; }
    SeHandle* h = 0;
    if (!func_00588250(data_00711F50, sid.v)) {
        h = func_00379AEC(data_00711F50, sid.v);
        if (h) { func_00322274(h, this); }
        else {
            u32 f = func_00588174(data_00711F50, sid.v);
            if (f & 0x20) { h = func_00379B4C(data_00711F50, sid.v, this); if (h) func_003223B8(h, 4); }
            if (f & 0x80) { if (!h) h = func_00379B4C(data_00711F50, sid.v, this); if (h) func_003223B8(h, 8); }
            u32 x = ((info & 0x3f00)>>8);
            if (x) { if (!h) h = func_00379B4C(data_00711F50, sid.v, this); if (h) { func_003223B8(h, 1); h->m2c = x; } }
            u32 y = ((info & 0x7e0000)>>17);
            if (y) { if (!h) h = func_00379B4C(data_00711F50, sid.v, this); if (h) { func_003223B8(h, 2); h->m2e = y; } }
        }
        if (!h) func_004EB380(data_00711F50, this);
    }
    if (!h || !(h->m18 & 0xb)) func_00297948(data_00711F50, this);
    mFC = 0; m100 = 1.0f; m104 = 1.0f; m109 = 1; m10D = 0;
    if (m110 && holder != &mOwnHolder) { m30 = func_004090E0(a, holder, sid.v, 0); m10B = 1; }
    m114 = a; m118 = 1.0f; m11C = 0.0f; m120 = 0.0f; m124 = 0.0f; m128 = 0.0f; m12C = 0.0f; m130 = 0.0f; m134 = 1.0f;
    return !m10B || !m30;
}
