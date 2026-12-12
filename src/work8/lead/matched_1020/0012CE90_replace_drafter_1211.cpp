typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef int s32;

struct HeapAllocation;
void* operator new[](u32);
void* operator new[](u32, HeapAllocation*, s32) throw();

class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* s) : mStringTop(s) {}
    virtual ~SafeString_006F5980() {}
    virtual void assureTermination() const;
    const char* mStringTop;
};

class BufferedSafeString : public SafeString_006F5980 {
public:
    s32 mBufferSize;
};

class Name_0010BDF0 : public BufferedSafeString {
public:
    Name_0010BDF0();
    char mBuffer[24];
};

template <class T>
struct Buffer {
    s32 mSize;
    T* mBuffer;
    void allocBuffer(s32 size, s32 align, HeapAllocation* heap) {
        if (size > 0) {
            setBuffer(size, new (heap, align) T[size]);
        }
    }
    void setBuffer(s32 size, T* buf) {
        if (size > 0 && buf) {
            mBuffer = buf;
            mSize = size;
        }
    }
};

class StateMgrBase_0010A794 {
public:
    StateMgrBase_0010A794();
    void func_0010BEC4(s32, const SafeString_006F5980&);

    u32 frames;
    s8 current, previous;
    u8 mStateNum;
    Buffer<Name_0010BDF0> mNames;
    void* timeline;
};

template <class T>
class StateMgr : public StateMgrBase_0010A794 {
public:
    typedef void (T::*Fn)();
    typedef void (T::*EndFn)(s8);

    StateMgr() : mOwner(0), mInit(0), mExec(0), mEnd(0) {}
    void initialize(const u8& stateCount, T* owner);
    void func_00656CA4(s8);

    void setEnd(s32 i, const EndFn& fn) { mEnd[i] = fn; }
    void setFuncs(s32 i, const Fn& init, const Fn& exec, const EndFn& end) {
        mInit[i] = init;
        mExec[i] = exec;
        setEnd(i, end);
    }

    T* mOwner;
    Fn* mInit;
    Fn* mExec;
    EndFn* mEnd;
};

struct NoThrowTag { u8 : 8; NoThrowTag() {} };
void* operator new(u32, NoThrowTag) throw();

struct LayoutRenderer;
struct PaneReference_002C0294 {
    u8 bytes[0x20];
    PaneReference_002C0294();
};

struct Class_001B6E04 {
    virtual ~Class_001B6E04();
    Class_001B6E04();
    char prefix[0x10];
    PaneReference_002C0294* controller;
    unsigned flags;
    LayoutRenderer* renderer;
    struct Track {
        short frame, index;
        float state;
        LayoutRenderer* renderer;

        Track() : frame(0), index(-1), state(0), renderer(0) {}
    } tracks[2];
};

struct C_006C6324 : Class_001B6E04 {
    enum State { Standby, Select, Decide, StateCount };

    C_006C6324();
    virtual ~C_006C6324();

    Track standby, select, decide, transition;
    StateMgr<C_006C6324> states;
    u8 flag;

    void func_0012CC9C();
    void func_0012CB60();
    void func_0012CC2C();
    void func_0012CAD8();
    void func_0012CBC4();
    void func_0012CA7C();
};

C_006C6324::C_006C6324() : flag(0) {
    states.initialize(StateCount, this);

    states.func_0010BEC4(Standby, "cState_Stanby");
    states.setFuncs(Standby, &C_006C6324::func_0012CC9C, &C_006C6324::func_0012CB60, 0);

    states.func_0010BEC4(Select, "cState_Select");
    states.setFuncs(Select, &C_006C6324::func_0012CC2C, &C_006C6324::func_0012CAD8, 0);

    states.func_0010BEC4(Decide, "cState_Decide");
    states.setFuncs(Decide, &C_006C6324::func_0012CBC4, &C_006C6324::func_0012CA7C, 0);

    states.func_00656CA4(Standby);

    NoThrowTag tag;
    controller = new (tag) PaneReference_002C0294;
}

struct TouchButton_002BF520 {
    void func_002BEE38();
    void func_002BF418();
    void func_002BEE68();
    void func_002BF4BC();
    void func_002BED28();
    void func_002BF318();
    void func_002BF2F0();
    void func_002BEDE4();
};

struct TouchButton_002BFBF0 {
    void func_002BFA1C();
    void func_002BFB44();
    void func_002BFA60();
    void func_002BFB90();
    void func_002BF98C();
    void func_002BFAC8();
    void func_002BFA98();
    void func_002BFA14();
};

// The shared constant pool holds two button callback sets before the null action.
template <class Button>
struct ButtonStates {
    typedef typename StateMgr<Button>::Fn Fn;
    Fn idleInit, idleExec;
    typename StateMgr<Button>::EndFn noEnd;
    Fn pushInit, pushExec;
    Fn popInit, popExec;
    Fn invalidInit, invalidExec;
};

struct ButtonCallbacks {
    ButtonStates<TouchButton_002BF520> pushButton;
    ButtonStates<TouchButton_002BFBF0> toggleButton;
    StateMgr<C_006C6324>::Fn noAction;
};

static const ButtonCallbacks ro_0069C544 = {
    {
        &TouchButton_002BF520::func_002BEE38, &TouchButton_002BF520::func_002BF418,
        0,
        &TouchButton_002BF520::func_002BEE68, &TouchButton_002BF520::func_002BF4BC,
        &TouchButton_002BF520::func_002BED28, &TouchButton_002BF520::func_002BF318,
        &TouchButton_002BF520::func_002BF2F0, &TouchButton_002BF520::func_002BEDE4
    },
    {
        &TouchButton_002BFBF0::func_002BFA1C, &TouchButton_002BFBF0::func_002BFB44,
        0,
        &TouchButton_002BFBF0::func_002BFA60, &TouchButton_002BFBF0::func_002BFB90,
        &TouchButton_002BFBF0::func_002BF98C, &TouchButton_002BFBF0::func_002BFAC8,
        &TouchButton_002BFBF0::func_002BFA98, &TouchButton_002BFBF0::func_002BFA14
    },
    0
};

template <class T>
void StateMgr<T>::initialize(const u8& stateCount, T* owner) {
    mStateNum = stateCount;
    mOwner = owner;

    // Entry and update callbacks occupy consecutive halves of one array.
    const int count = stateCount;
    mInit = new Fn[count * 2];
    Fn* functions = mInit;
    mExec = &functions[mStateNum];
    for (Fn* action = functions; action < functions + count * 2; ++action)
        *action = ro_0069C544.noAction;

    const s32 endCount = mStateNum;
    mEnd = new EndFn[endCount];
    EndFn* endings = mEnd;
    for (s32 i = endCount; i > 0; --i)
        *endings++ = 0;

    mNames.allocBuffer(count, 4, 0);
}

