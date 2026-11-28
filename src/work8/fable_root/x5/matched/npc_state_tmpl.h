#ifndef NPC_TMPL_H
#define NPC_TMPL_H
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef signed char s8;
typedef unsigned short u16; typedef signed short s16; typedef float f32;
struct Vec3 { f32 x, y, z; };
struct Entry { u8 pad[0x4c]; s32 m4c; };
struct M7c0 { u8 pad0[4]; u8 m4; u8 pad5[0x20 - 5]; u32 m20; u32 m24; Entry** m28; };
struct Sub4;
template<class T> struct StateMgr {
    typedef void (T::*Func)();
    typedef void (T::*ExitFunc)(s32);
    u32 count; s8 current; s8 next; u8 stateCount; u8 pad7;
    u32 reserved8; u32 reservedc; void* timeline; T* owner;
    Func* enter; Func* execute; ExitFunc* exit;
    void callExit(s32 s) { if (current != -1) { if (exit[current] != 0) (owner->*exit[current])(s); } }
    void callEnter() { if (enter[current] != 0) (owner->*enter[current])(); }
};
extern "C" void func_003931EC(void*, s8);
extern "C" s32 func_004BFE7C(void*, Vec3*, s32*, s8*, f32, M7c0*);
extern "C" s32 func_004C1388(void*);
extern "C" void func_004C0350(void*);
extern "C" void func_001E6A3C(void*);
extern "C" bool func_00547B20(Sub4*);
extern "C" bool func_00547538(Sub4*);
extern "C" void func_004A8304(void*, u32);
extern "C" void func_004A879C(void*, u32, s32);
extern "C" void* data_00709D28;
template<class T> bool func_00688C34(T* p, T goal, T step) {
    T x = *p;
    if (x < goal) { step = x + step; if (goal <= step || x > step) { *p = goal; return true; } *p = step; return false; }
    if (x > goal) { step = x - step; if (step <= goal || step > x) { *p = goal; return true; } *p = step; return false; }
    return true;
}
template<class T> bool func_0068C794(T* value, T target, T rate, T minimum, T maximum) {
    T step = (target - *value) * rate;
    step = step > 0.0f ? step : -step;
    if (step < minimum) step = minimum;
    else if (step > maximum) step = maximum;
    return func_00688C34(value, target, step);
}
struct Sub4 { u8 pad[0x3a8 - 4]; };
struct NpcBase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual s32 v42();
    virtual void request(s32,s32);
    Sub4 sub;
    u8 pad3a8[4];
    f32 value;
    u8 pad1[0x20];
    Vec3 m3d0;
    u8 pad2[0xc];
    s32 m3e8;
    u8 pad3[0x3d4];
    M7c0* m7c0;
    u8 pad4[0x4c];
    u32 m810;
    u8 pad814[0x20];
    f32 m834;
    u8 pad5[4];
    f32 m83c;
    u8 pad840[8];
    u16 m848;
    u16 m84a;
    u16 m84c;
    u16 m84e;
    u8 pad6[0x5];
    u8 id855;
    u8 pad7[0x1];
    u8 m857;
    u8 flag858;
    u8 pad859;
    u8 m85a;
    s8 m85b;
    u8 pad85c;
    s8 flag85d;
    u8 pad85e;
    u8 gate85f;
    u8 pad10[0x1];
    u8 flag861;
    u8 pad862[0xa];
    u32 m86c;
    u8 pad870[0x3c];
    u32 m8ac;
    u8 pad8b0[0x54];
    s16 half904[6];
    u8 pad12[0x4];
    s8 m914;
    u8 pad13[0x4b];
    void clearFlags() { flag858 = 0; gate85f = 0; }
    void clearIds() { half904[0] = -1; half904[1] = -1; half904[2] = -1; half904[3] = -1; half904[4] = -1; half904[5] = -1; }
    void clearState();      // 004C07D8, defined out of line in the .cpp
    u32 getId() const;      // defined out of line in the .cpp
};
template<class T> struct Npc : NpcBase {
    StateMgr<Npc> mState;
    s32 m984; u8 flag988;
    void setStep(u8 step);
    void changeState(s32 st, s32 flag);
    void finish();
    void start();
    void reset();
    void update();
};
#define FLT_MAX 3.402823466e38f
// Not inline in the game: armcc inlines these itself (after its common-subexpression pass).
template<class T> void Npc<T>::setStep(u8 step) { flag988 = step; }
// 0060B6E8 (60 words)
template<class T> void Npc<T>::changeState(s32 st, s32 flag) {
    if (mState.current == st) return;
    setStep(flag);
    mState.callExit(st);
    func_003931EC(&mState, (s8)st);
    mState.callEnter();
}
// 0060B7D8 (52 words)
template<class T> void Npc<T>::finish() {
    if (!flag85d) return;
    if (m85a == 3 && flag858 != 0) {
        func_004A8304(data_00709D28, getId());
        func_004A879C(data_00709D28, getId(), 3);
    }
    func_001E6A3C(this);
    value = m83c;
    clearState();
    m810 = 0;
    flag85d = 0;
    m84c = 0;
    m84e = 0;
    if (mState.current == 2 && (m8ac & 0x20) != 0 && (m8ac & 0x10) == 0 && m857 == 0) {
        changeState(3, 0);
        return;
    }
    changeState(m984, 0);
}
// 0060C0C8 (25 words)
template<class T> void Npc<T>::start() {
    if (func_00547B20(&sub) && !func_00547538(&sub) && !flag85d) {
        value = -1.f; clearState(); flag861 = 1; changeState(2, 2);
    }
}
// 0060C12C (29 words)
template<class T> void Npc<T>::reset() {
    if (mState.current != 2) {
        value = -1.f; clearState(); flag861 = 1; changeState(2, 0);
    } else {
        setStep(1);
        if (!gate85f) request(id855, -1);
    }
}
// 0060C1B4 (110 words)
template<class T> void Npc<T>::update() {
    if (m7c0 == 0) return;
    if (m914 != 0) {
        if (m848 != 0) m848--;
    }
    s32 idx = m85b;
    s32 s = func_004BFE7C(this, &m3d0, &m3e8, &m85b, m834, m7c0);
    bool hit = false;
    if ((s == 2 || s == 4) && m7c0->m28 != 0 && m7c0->m20 > (u32)idx) {
        Entry* e = m7c0->m28[idx];
        if (e != 0) {
            s32 v = e->m4c;
            if (v > 0) {
                m848 = 0;
                m84a = v;
                hit = true;
            } else if (v == -1) {
                m834 = 0.0f;
                m848 = 0;
                m857 = 0;
                hit = true;
            }
        }
    }
    if (hit || m848 == 0 || func_004C1388(this) != 0) {
        if (!func_0068C794(&m834, 0.0f, 0.1f, 0.001f, FLT_MAX)) return;
        changeState(m984, 0);
        return;
    }
    if (m914 != 0 && m7c0->m4 == 0) {
        if (s == 4) { changeState(m984, 0); return; }
        if (s == 3) { func_0068C794(&m834, 0.01f, 0.1f, 0.001f, FLT_MAX); return; }
    }
    func_004C0350(this);
}
#endif
