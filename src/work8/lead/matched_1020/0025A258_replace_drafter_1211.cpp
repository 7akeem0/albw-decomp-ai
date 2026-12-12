typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct C_006F5980 {
    const char* mStringTop;
    virtual ~C_006F5980() {}
    C_006F5980(const char* s) : mStringTop(s) {}
};

struct SoundMgr {
    void func_004EC988(const C_006F5980& name, void* handle);
    void func_00294F4C(f32 vol, s32 frames);
    void func_00297448(f32 vol, s32 frames);
    void func_004EC074(f32 vol, s32 frames);
};
extern SoundMgr* data_00711F50;

struct AreaObj {
    char pad0[0x78];
    u32 m78;
    char pad7c[0xd9 - 0x7c];
    u8 md9;
    u8 mda;

    f32 func_005380E0();
    f32 func_005381B4();
    void func_0025A258();
};

void AreaObj::func_0025A258() {
    if (md9 != 0) {
        data_00711F50->func_004EC988(C_006F5980("SE_ENV_DUNGEON_WIND_WIND"), &m78);
    }
    if (mda != 0) {
        if (md9 != 0) {
            data_00711F50->func_00294F4C(0.6f, 0x3c);
            data_00711F50->func_00297448(0.0f, 0x3c);
            data_00711F50->func_004EC074(0.0f, 0x3c);
        } else {
            data_00711F50->func_00294F4C(1.0f, 0x3c);
            data_00711F50->func_00297448(func_005380E0(), 0x3c);
            data_00711F50->func_004EC074(func_005381B4(), 0x3c);
        }
    }
}
