typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32;
struct AnimElem {
    u32 m0, m4;
    f32 m8;
    u32 mC;
    f32 m10, m14;
    u32 m18;
    u8 m1c;
    bool isEnd() const {
        if (m1c != 0) return false;
        if (m10 >= 0.0f) return m8 == m14;
        return m8 <= 0.0f;
    }
};
struct AnimArr {
    u32 pad[3];
    s32 mNum;
    s32 mMax;
    AnimElem* mData;
    AnimElem& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};
struct Listener { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10(); virtual void onEnd(); };
struct Actor { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134(); virtual void request(s32 a, s32 b); };
struct Requester {
    char pad0[4];
    Actor* mActor;
};
bool func_003ABB24(Requester* r, s32 a, s32 b);
struct Owner {
    char pad0[0x8dc];
    AnimArr* mAnims;
    char pad8e0[0x93c - 0x8e0];
    Requester* mRequester;
    char pad940[0xbcc - 0x940];
    Listener* mListener;
};
struct Timer { void func_00669EB8(s32 v); };
struct State {
    char pad0[0x48];
    Owner* mOwner;
    char pad4c[0x63 - 0x4c];
    u8 m63;
    char pad64[0x6c - 0x64];
    Timer mTimer;
    void func_003C0698();
};
void State::func_003C0698() {
    m63 = 0;
    if (!(*mOwner->mAnims)[0].isEnd()) return;
    if (mOwner->mListener) mOwner->mListener->onEnd();
    mTimer.func_00669EB8(0);
    Requester* req = mOwner->mRequester;
    if (func_003ABB24(req, 1, 1)) req->mActor->request(2, 1);
}
