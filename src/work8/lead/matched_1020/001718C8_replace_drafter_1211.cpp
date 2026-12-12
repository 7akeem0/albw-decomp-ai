typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct SafeStr_vt006F5980 {
    virtual ~SafeStr_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeStr_vt006F5980(const char* v) : text(v) {}
};

struct SoundMgr;
struct Scene;

struct Table {
    int pad[3];
    const char* name;
};

extern "C" {
    extern SoundMgr* data_00711F50;
    extern Scene* data_007142C8;
    extern Table data_0070D858;

    bool func_00540A70(SoundMgr*, const SafeStr_vt006F5980&);
    void func_00297298(SoundMgr*, int);
    void func_004EC4FC(SoundMgr*, int, int);
    void func_0051C2C4(Scene*);
    bool func_0058791C(SoundMgr*, const SafeStr_vt006F5980&);
    bool func_00587F74(SoundMgr*, const SafeStr_vt006F5980&, void*);
    bool func_00540848(SoundMgr*, const SafeStr_vt006F5980&);
    void func_00296B84(SoundMgr*, const SafeStr_vt006F5980&, int);
    void func_0051B888(Scene*, int);
    void func_0051C048(Scene*);
    bool func_0058DEA4(Scene*);
    void func_0051BAEC(Scene*);
}

struct Actor {
    u8 pad0[0x10];
    u32 values[9];
    u8 m34;
    u8 pad35;
    u8 m36;
    u8 pad37[0x70 - 0x37];
    u8 m70;
    u8 pad71[0x2C8 - 0x71];
    u32 m2C8;
    u8 pad2CC[0x2E0 - 0x2CC];
    u8 m2E0;
    u8 pad2E1[0x2EA - 0x2E1];
    u8 m2EA;
    u8 m2EB;

    bool hasSlot(u32 n) const {
        if (n > 7) {
            return (m36 & (1u << (n - 8))) != 0;
        }
        return (m34 & (1u << n)) != 0;
    }

    u32 getSlot(u32 n) const {
        return n < 9 ? values[n] : 0;
    }

    void setSlot(u32 n, u32 v) {
        if (n < 9) {
            values[n] = v;
            if (n > 7) {
                m36 |= 1u << (n - 8);
            } else {
                m34 |= 1u << n;
            }
        }
    }

    void func_001718C8(s32 mode);
};

void Actor::func_001718C8(s32 mode) {
    if (mode == 0) {
        u32 n = m70;
        if (!hasSlot(n) || getSlot(n) > m2C8) {
            setSlot(n, m2C8);
            m2E0 = 1;
        }
        if (func_00540A70(data_00711F50, SafeStr_vt006F5980(data_0070D858.name))) {
            func_00297298(data_00711F50, 0xF);
            func_004EC4FC(data_00711F50, 0x1E, 1);
        }
    } else if (mode == 1) {
        func_0051C2C4(data_007142C8);
        if (!func_0058791C(data_00711F50, SafeStr_vt006F5980("SE_S_RACE_GOAL"))) {
            func_00587F74(data_00711F50, SafeStr_vt006F5980("SE_S_TIME_UP"), 0);
            if (func_00540848(data_00711F50, SafeStr_vt006F5980(data_0070D858.name))) {
                func_00296B84(data_00711F50, SafeStr_vt006F5980(data_0070D858.name), 0xF);
                func_004EC4FC(data_00711F50, 0x1E, 0);
            }
        }
        func_0051B888(data_007142C8, 1);
    } else if (mode == 4) {
        if (func_00540A70(data_00711F50, SafeStr_vt006F5980(data_0070D858.name))) {
            func_00297298(data_00711F50, 0xF);
            func_004EC4FC(data_00711F50, 0x1E, 1);
        }
        m2EB = 1;
    }
    func_0051C048(data_007142C8);
    if (func_0058DEA4(data_007142C8)) {
        func_0051BAEC(data_007142C8);
    }
    m2EA = 0;
}
