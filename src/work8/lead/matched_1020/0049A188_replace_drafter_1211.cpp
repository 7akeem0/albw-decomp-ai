struct SafeString { const char* text; SafeString(const char* s) : text(s) {} virtual ~SafeString() {} };
typedef unsigned int u32;
struct Q { virtual void f0(void* p, u32 z); };
struct Lock { char storage[28]; };
struct MethodTreeNode_001096AC {
    MethodTreeNode_001096AC(Lock*);
    char pad0[0x28];
    const char* name;
    char pad2c[0x18];
    u32 m44;
    Q* m48;
    char pad4c[4];
    void setName(SafeString s) { name = s.text; }
    void setPause(u32 z);
};
void func_00490A18(void* a, void* b);
void func_0010961C(void* p);
void func_00109698(void* p);

inline void MethodTreeNode_001096AC::setPause(u32 z) {
    func_0010961C(this);
    if (m48) m48->f0(this, z);
    m44 = z;
    func_00109698(this);
}

struct MethodTreeMgr_0048E8AC {
    MethodTreeMgr_0048E8AC();
    virtual void update();
    Lock lock;
};
struct C_006F71B4 : MethodTreeMgr_0048E8AC {
    C_006F71B4();
    virtual void update();
    MethodTreeNode_001096AC mRootCalc;
    MethodTreeNode_001096AC mSysCalc;
    MethodTreeNode_001096AC mAppCalc;
    MethodTreeNode_001096AC mTopRootDraw;
    MethodTreeNode_001096AC mTopSysDraw;
    MethodTreeNode_001096AC mTopAppDraw;
    MethodTreeNode_001096AC mTopAppDrawFinal;
    MethodTreeNode_001096AC mBtmRootDraw;
    MethodTreeNode_001096AC mBtmSysDraw;
    MethodTreeNode_001096AC mBtmAppDraw;
    MethodTreeNode_001096AC mBtmAppDrawFinal;
    bool enabled, paused;
};

C_006F71B4::C_006F71B4()
    : mRootCalc(&lock),
      mSysCalc(&lock),
      mAppCalc(&lock),
      mTopRootDraw(&lock),
      mTopSysDraw(&lock),
      mTopAppDraw(&lock),
      mTopAppDrawFinal(&lock),
      mBtmRootDraw(&lock),
      mBtmSysDraw(&lock),
      mBtmAppDraw(&lock),
      mBtmAppDrawFinal(&lock),
      enabled(true), paused(false)
{
    mRootCalc.setName("sead::RootCalc");
    mSysCalc.setName("sead::SysCalc");
    mAppCalc.setName("sead::AppCalc");
    mTopRootDraw.setName("sead::TopRootDraw");
    mTopSysDraw.setName("sead::TopSysDraw");
    mTopAppDraw.setName("sead::TopAppDraw");
    mTopAppDrawFinal.setName("sead::TopAppDrawFinal");
    mBtmRootDraw.setName("sead::BtmRootDraw");
    mBtmSysDraw.setName("sead::BtmSysDraw");
    mBtmAppDraw.setName("sead::BtmAppDraw");
    mBtmAppDrawFinal.setName("sead::BtmAppDrawFinal");

    func_00490A18(&mRootCalc, &mSysCalc);
    func_00490A18(&mRootCalc, &mAppCalc);
    func_00490A18(&mTopRootDraw, &mTopAppDraw);
    func_00490A18(&mTopRootDraw, &mTopAppDrawFinal);
    func_00490A18(&mTopRootDraw, &mTopSysDraw);
    func_00490A18(&mBtmRootDraw, &mBtmAppDraw);
    func_00490A18(&mBtmRootDraw, &mBtmAppDrawFinal);
    func_00490A18(&mBtmRootDraw, &mBtmSysDraw);

    mSysCalc.setPause(0);
    mAppCalc.setPause(0);
    mTopSysDraw.setPause(0);
    mTopAppDraw.setPause(0);
    mTopAppDrawFinal.setPause(0);
    mBtmSysDraw.setPause(0);
    mBtmAppDraw.setPause(0);
    mBtmAppDrawFinal.setPause(0);
    mRootCalc.setPause(3);
    mTopRootDraw.setPause(3);
    mBtmRootDraw.setPause(3);
}

