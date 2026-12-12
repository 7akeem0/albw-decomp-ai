typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;

struct HeapAllocation;
void* operator new[](u32);
void* operator new[](u32, HeapAllocation*, s32) throw();
extern "C" void func_0010E3C4(void*, const void*, u32);

class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* s) : mStringTop(s) {}
    virtual ~SafeString_006F5980() {}
    virtual void assureTermination() const;
    const char* cstr() const { assureTermination(); return mStringTop; }
    s32 calcLength() const { return boundedLength(cstr()); }
    static s32 boundedLength(const char* p) {
        s32 n = 0;
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000) return 0;
        return n;
    }
    const char* mStringTop;
};

class BufferedSafeString : public SafeString_006F5980 {
public:
    static void moveChars(char* dest, const char* source, s32 n) { func_0010E3C4(dest, source, n); }
    s32 copy(const SafeString_006F5980& src, s32 len = -1) {
        char* dst = const_cast<char*>(mStringTop);
        if (len < 0) len = src.calcLength();
        if (mBufferSize <= len) len = mBufferSize - 1;
        moveChars(dst, src.cstr(), len);
        dst[len] = 0;
        return len;
    }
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
            setBuffer2(size, new (heap, align) T[size]);
        }
    }
    void setBuffer2(s32 size, T* buf) { if (size > 0 && buf) { mBuffer = buf; mSize = size; } }
    T& operator[](u32 i) {
        if (!(i < (u32)mSize)) { return mBuffer[0]; } else { return mBuffer[i]; }
        return mBuffer[0];
    }
};

class StateMgrBase_0010A794 {
public:
    StateMgrBase_0010A794();
    void func_006699A8(s8 state);
    u32 m0;
    u8 m4, m5;
    u8 mStateNum;
    Buffer<Name_0010BDF0> mNames;
    u32 m10;
};

template <class T>
class StateMgr : public StateMgrBase_0010A794 {
public:
    typedef void (T::*Fn)();
    typedef void (T::*EndFn)(s8);
    StateMgr(s32 n) : mInit(0), mExec(0), mEnd(0), m24(0), m28(0), m2a(0) { mStateNum = n; }
    void initialize(s32 n, T* owner);
    void setName(s32 i, const SafeString_006F5980& name) {
        Name_0010BDF0& s = mNames[i]; s.copy(name);
    }
    void setFuncs(s32 i, const Fn& init, Fn exec, const EndFn& end) {
        mInit[i] = init;
        mExec[i] = exec;
        mEnd[i] = end;
    }
    T* mOwner;
    Fn* mInit;
    Fn* mExec;
    EndFn* mEnd;
    u32 m24;
    u16 m28;
    u8 m2a;
};

template <class T>
void StateMgr<T>::initialize(s32 n, T* owner) {
    u32 num = mStateNum;
    mOwner = owner;
    Fn* p = new Fn[n * 2];
    mInit = p;
    mExec = &p[mStateNum];
    for (s32 i = n * 2; i > 0; i--) *p++ = 0;
    s32 m = mStateNum;
    EndFn* e = new EndFn[m];
    mEnd = e;
    for (s32 i = 0; i < m; i++) e[i] = 0;
    mNames.allocBuffer(num, 4, 0);
}

class Base_003ABA3C {
public:
    Base_003ABA3C(void* arg);
    virtual ~Base_003ABA3C();
    u32 pad[3];
};

class C_006E9FC4 : public Base_003ABA3C {
public:
    C_006E9FC4(void* arg);
    virtual ~C_006E9FC4();
    void func_003BCD70();
    void func_003BCE68();
    StateMgr<C_006E9FC4> mStateMgr;
};

C_006E9FC4::C_006E9FC4(void* arg) : Base_003ABA3C(arg), mStateMgr(1) {
    mStateMgr.initialize(1, this);
    mStateMgr.setName(0, "cState_Wait");
    mStateMgr.setFuncs(0, &C_006E9FC4::func_003BCD70, &C_006E9FC4::func_003BCE68, 0);
    mStateMgr.func_006699A8(0);
}
