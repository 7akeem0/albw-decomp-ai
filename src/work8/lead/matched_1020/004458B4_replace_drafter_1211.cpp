typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    const char* mText;
    SafeString_006F5980(const char* text) : mText(text) {}
};

struct StateMgr {
    char mData[4];
};

struct Flag16 {
    u16 mValue;
    void change(u16 mask, bool enabled) {
        if (enabled)
            mValue |= mask;
        else
            mValue &= ~mask;
    }
};

struct FlagOwner {
    char mUnknown00[0x16];
    Flag16 mFlags;
};

struct Menu {
    char mUnknown00[0x5d];
    u8 mActive5d;
    char mUnknown5e;
    u8 mActive;
    void update(int on, int mode);
};

struct Runtime;
struct Manager {
    char mUnknown00[8];
    void* mObject;
};

extern Manager* data_007142C8;
extern Runtime* data_0070B850;

struct Vec2 {
    float x, y;
    Vec2& operator=(const Vec2& v) {
        x = v.x;
        y = v.y;
        return *this;
    }
};

struct Runtime {
    char mUnknown00[0x10];
    Vec2 cursor;
    Vec2 getCursor() const { return cursor; }
};

extern "C" void func_0066CC58(StateMgr*, s8);
class Self {
public:
    char mUnknown00[0x14];
    FlagOwner* mControlFlags;
    char mUnknown18[0x140];
    StateMgr mState;
    u8 mTransitionMode;
    char mUnknown15d[0xab];
    s8 mField208;
    char mUnknown209[3];
    Menu* mPrimaryMenu;
    Menu* mSecondaryMenu;
    void* mField214;
    char mUnknown218[0x18];
    FlagOwner* mStatusFlags;
    char mUnknown234[0x14];
    Vec2 position;
    Vec2 offset;
    Vec2 origin;
    float motionTime;
    char mUnknown264[8];
    Vec2 sample;
    Vec2 previous;
    char mUnknown27c[4];
    int mTimer;
    s8 pending;
    char mUnknown285[0xc];
    u8 soundGate;
    s8 mMode292;
    s8 mMode293;

    void setTouchEnabled(bool enabled) { mStatusFlags->mFlags.change(0x40, enabled); }
    void updateMotion();
    void func_004458B4();
    void startMotion() {
        origin = position;
        motionTime = 24.0f;
    }
};

inline int floorInt(float v) {
    int n = (int)v;
    return (float)n == v || 0.0f <= v ? n : n - 1;
}

template <class T>
inline T clamp(T value, T low, T high) {
    T result = value;
    if (result < low) result = low;
    else if (result > high) result = high;
    return result;
}

extern "C" void func_00449FD0(Self*, s32);
extern "C" u32 func_0044A798(Self*);

extern "C" void func_00449C40(Self*);
extern "C" void func_0044AEC8(Self*);
extern "C" u32 func_0058DE90(Manager*);
extern "C" u32 func_0051B0B4(Manager*);
extern "C" void func_00533078(Menu*, const SafeString_006F5980&, u32);
extern "C" void func_0044D0EC(Manager*);
extern "C" void func_0044AFE8(Self*);
extern "C" bool func_0058E1A8(Manager*);
extern "C" void func_004727B8(void*, s32);
extern "C" void func_0047E8C4(void*, s32, s32);
extern "C" void func_0046A1D4(void*, s32);

inline void Menu::update(int on, int mode) {
    func_0047E8C4(this, on, mode);
}

inline void Self::updateMotion() {
    Vec2 current = data_0070B850->getCursor();
    previous = sample;
    sample = current;

    int moving = mMode292;
    if (func_0058DE90(data_007142C8) &&
        func_0051B0B4(data_007142C8) &&
        (mStatusFlags->mFlags.mValue & 8)) {
        if (mField208) {
            func_0044D0EC(data_007142C8);
            func_0044AFE8(this);
        }
        moving = true;
    }

    if (func_0058E1A8(data_007142C8))
        moving = true;

    func_004727B8(mPrimaryMenu, moving ^ 1);
    mSecondaryMenu->update(moving ^ 1, mMode293);
    func_0046A1D4(mField214, moving ^ 1);
    setTouchEnabled(!mMode292);

    if (!(mControlFlags->mFlags.mValue & 0x10))
        return;
    if (!mTimer) {
        mTimer = 20;
        return;
    }
    if (moving)
        return;

    Vec2 cursor = data_0070B850->cursor;
    offset.x = floorInt(clamp((-15.0f - cursor.x) * 2.7826f, -164.0f, 164.0f));
    offset.y = floorInt(clamp((16.0f - cursor.y) * 2.7826f, -164.0f, 164.0f));
    startMotion();
    func_0066CC58(&mState, 1);
}

void Self::func_004458B4()
{
    func_00449FD0(this, 1);
    if (mTimer)
        --mTimer;

    if (func_0044A798(this))
        return;
    if (pending) {
        func_0066CC58(&mState, 9);
        return;
    }

    if (mPrimaryMenu->mActive || mPrimaryMenu->mActive5d) {
        soundGate = 0;
        func_00449C40(this);
        if (motionTime <= 0.0f)
            startMotion();
        if (mTransitionMode == 2)
            func_0044AEC8(this);
        func_0066CC58(&mState, 1);
        return;
    }

    Menu* secondary = mSecondaryMenu;
    if (secondary->mActive || secondary->mActive5d) {
        if (mMode293 ||
            (func_0058DE90(data_007142C8) && func_0051B0B4(data_007142C8)))
            func_0066CC58(&mState, 4);
    } else {
        updateMotion();
        return;
    }
    if (!mSecondaryMenu->mActive)
        return;
    func_00533078(mSecondaryMenu, SafeString_006F5980("SE_S_MAP_KINSTA_ON_FIELD"), 0);
}
