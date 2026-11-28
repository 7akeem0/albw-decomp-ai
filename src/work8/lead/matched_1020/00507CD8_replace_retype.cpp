typedef unsigned int u32; typedef int s32; typedef unsigned short u16; typedef signed char s8; typedef unsigned char u8;
void func_00110848(struct Eff* e);
struct Eff { char pad[0x1c]; u32 m1c; void release(u32 gen) { if (m1c == gen) func_00110848(this); } };
struct EffHandle {
    Eff* p; u32 id;
    bool func_005811E8() const;
};
struct Anim344;
EffHandle func_004A1B9C(Anim344* a, const char* name);
struct StateMgr { s32 mCounter; s8 mCur; s8 mNext; u8 pad6[2]; void func_0066B43C(s32 s); };
struct En507 {
    char p0[0x2c];
    u16 m2c;
    char p2e[0x344 - 0x2e];
    Anim344* m344;
    char p348[0x500 - 0x348];
    EffHandle h500;
    EffHandle h508;
    StateMgr mState;
    void startEff(EffHandle* handle, const char* name) {
        if (m344 != 0) {
            if (handle->p != 0)
                handle->p->release(handle->id);
            *handle = func_004A1B9C(m344, name);
        } else {
            handle->p = 0;
            handle->id = 0;
        }
    }
    void func_00507CD8();
};
void En507::func_00507CD8() {
    if (!h508.func_005811E8() && !h500.func_005811E8())
        startEff(&h500, "Launch");
    if (m2c == 1) {
        if (mState.mCounter > 0xb4) mState.func_0066B43C(2);
    } else {
        if (mState.mCounter > 0x1e) mState.func_0066B43C(2);
    }
}
