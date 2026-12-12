typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;

namespace sead {
template <typename T>
class SafeStringBase_006F5980 {
public:
    SafeStringBase_006F5980(const T* s) : mStringTop(const_cast<T*>(s)) {}
    virtual ~SafeStringBase_006F5980() {}
    virtual void assureTerminationImpl_() const {}
    T* mStringTop;
};
typedef SafeStringBase_006F5980<char> SafeString;

template <typename T, s32 N>
class SafeArray {
public:
    T& operator[](s32 i) {
        if ((u32)i < (u32)N) {
            return mBuffer[i];
        }
        return mBuffer[0];
    }
    T mBuffer[N];
};
}

struct NoThrowTag { unsigned char : 8; NoThrowTag() {} };
void* operator new(u32, NoThrowTag) throw();

struct Heap {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void adjust();
};

struct Mgr712468 {
    u8 pad[0x25];
    u8 m25;
};

struct Mgr709DF8 {
    u8 pad[0x18];
    s8 mode;
    static bool menuMode(int value) { return value != 7 && value != 37; }
    static bool isField(s8 mode) { return (u32)mode <= 5 || (u32)(mode - 22) <= 4; }
    static bool isSpecial(s8 mode) { return (u32)(mode - 9) <= 12; }
};

extern Mgr712468* data_00712468;
extern void* data_00715210;
extern Mgr709DF8* data_00709DF8;
extern void* data_0070B898;

extern "C" {
Heap* func_0010DB90(void*);
Heap* func_004A107C(u32, const sead::SafeString&, Heap*, s32, s32);
Heap* func_0010983C(void*, Heap*);
void func_0043FC58(void*);
bool func_004B083C();
void* func_0010B954(u32, const sead::SafeString&, s32, s32, s32);
void func_004B9958(void*, u32);
void func_00503CA4(void*, s32, void*);
void func_0047412C(void*);
void func_0043B614(void*);
void func_00485748(void*);
bool func_004B3B10();
void func_0043C870(void*);
void func_0014D328(void*);
}

struct CurrentHeapSetter {
    Heap* mPrev;
    CurrentHeapSetter(Heap* heap) {
        if (heap != 0) {
            mPrev = func_0010983C(data_00715210, heap);
        } else {
            mPrev = (Heap*)1;
        }
    }
    ~CurrentHeapSetter() {
        if (mPrev != (Heap*)1) {
            func_0010983C(data_00715210, mPrev);
        }
    }
};

struct SubHeap {
    void* mBuf;
    void* mHeap;
    u8 pad[0x08];
    u8 mData[0x08];

    void create(void* storage, u32 size, const char* name) {
        void* h = func_0010B954(size, sead::SafeString(name), 0, 1, 0);
        mHeap = h;
        mBuf = storage;
    }
};

struct Panel_0045020C {
    u8 storage[0x80];
    Panel_0045020C();
};

struct Panel_00472C94 {
    u8 storage[0xd4];
    Panel_00472C94();
};

struct Panel_0046081C {
    u8 storage[0x128];
    Panel_0046081C();
};

struct Panel_004445BC {
    u8 storage[0x98];
    Panel_004445BC();
};

struct Panel_00474334 {
    u8 storage[0x90];
    Panel_00474334();
};

struct Panel_0043BA8C {
    u8 storage[0x90];
    Panel_0043BA8C();
};

struct Panel_004552E0 {
    u8 storage[0xdc];
    Panel_004552E0();
};

struct Panel_00481E90 {
    u8 storage[0x94];
    Panel_00481E90();
};

struct Panel_00454A60 {
    u8 storage[0x98];
    Panel_00454A60();
};

struct Panel_00472090 {
    u8 storage[0x108];
    Panel_00472090();
};

struct Panel_0044E87C {
    u8 storage[0x130];
    Panel_0044E87C();
};

struct Panel_0048155C {
    u8 storage[0x74];
    Panel_0048155C(u8 index);
};

struct Panel_0047152C {
    u8 storage[0x80];
    Panel_0047152C();
};

struct Panel_00485A0C {
    u8 storage[0xb8];
    Panel_00485A0C();
};

struct Panel_00480498 {
    u8 storage[0xd4];
    Panel_00480498();
};

struct UIMgrGame {
    u8 pad00[0x4c];
    SubHeap mBtmShare;
    u8 pad64[4];
    SubHeap mTopShare;
    void* m80;
    u8 pad84[0x08];
    void* m8C;
    sead::SafeArray<void*, 4> m90;
    void* mA0;
    sead::SafeArray<void*, 3> mA4;
    void* mB0;
    sead::SafeArray<void*, 8> mB4;
    void* mD4;
    void* mD8;
    void* mDC;
    u8 padE0[0x04];
    void* mE4;
    void* mE8;
    u8 padEC[0x0c];
    void* mF8;
    void* mFC;
    void* m100;
    void* m104;
    u8 pad108[0x04];
    void* m10C;
    u8 pad110[0x1c];
    void* m12C;
    u8 pad130[0x20c];
    u8 m33C;
    u8 pad33D[0x03];
    struct Flags {
        u8 bits;
        void clear(u8 mask) { bits &= ~mask; }
    } m340;
    void func_0051A350();
};

void UIMgrGame::func_0051A350() {
    if (data_00712468->m25 != 0) {
        return;
    }

    Heap* heap = func_004A107C(0, sead::SafeString("UIMgrGame"), func_0010DB90(data_00715210), 1, 0);
    CurrentHeapSetter setter(heap);

    func_0043FC58(mE4);

    int mode = data_00709DF8->mode;
    if (mode != 7 && mode != 37) {
        if (!func_004B083C()) {
            mBtmShare.create(mBtmShare.mData, 0x23000, "UIMgrGameBtmShare");
            mTopShare.create(mTopShare.mData, 0x6000, "UIMgrGameTopShare");

            mD8 = new ((NoThrowTag())) Panel_0045020C();
            func_004B9958(mD8, 4);

            mDC = new ((NoThrowTag())) Panel_00472C94();
            func_004B9958(mDC, 4);

            mE8 = new ((NoThrowTag())) Panel_0046081C();
            func_004B9958(mE8, 2);

            mF8 = new ((NoThrowTag())) Panel_004445BC();
            func_004B9958(mF8, 2);
        }
    }

    mode = data_00709DF8->mode;
    if (!(Mgr709DF8::isField(mode)) && Mgr709DF8::isSpecial(mode)) {
        func_00503CA4(data_0070B898, 5, 0);

        mFC = new ((NoThrowTag())) Panel_00474334();
        func_004B9958(mFC, 2);
        func_0047412C(mFC);

        m100 = new ((NoThrowTag())) Panel_0043BA8C();
        func_004B9958(m100, 2);
        if (m33C == 0) {
            func_0043B614(m100);
        }
    } else if ((u32)mode <= 5 || (u32)(mode - 22) <= 4) {
        func_00503CA4(data_0070B898, 7, 0);

        mB0 = new ((NoThrowTag())) Panel_004552E0();
        func_004B9958(mB0, 4);

        for (s32 i = 0; i < 8; i++) {
            mB4[i] = new ((NoThrowTag())) Panel_00481E90();
            func_004B9958(mB4[i], 4);
        }

        mD4 = new ((NoThrowTag())) Panel_00454A60();
        func_004B9958(mD4, 4);

        mA0 = new ((NoThrowTag())) Panel_00472090();
        func_004B9958(mA0, 4);

        for (s32 i = 0; i < 3; i++) {
            mA4[i] = new ((NoThrowTag())) Panel_0044E87C();
            func_004B9958(mA4[i], 4);
        }

        for (s32 i = 0; i < 4; i++) {
            m90[i] = new ((NoThrowTag())) Panel_0048155C((u8)i);
            func_004B9958(m90[i], 4);
        }

        switch (data_00709DF8->mode) {
        case 0:
        case 2:
        case 4:
        case 9:
        case 10:
        case 11:
        case 12:
        case 18:
        case 22:
            func_00503CA4(data_0070B898, 9, 0);
            break;
        default:
            func_00503CA4(data_0070B898, 3, 0);
            break;
        }

        if (data_00709DF8->mode >= 24 && data_00709DF8->mode <= 26) {
            func_00503CA4(data_0070B898, 5, 0);
            mFC = new ((NoThrowTag())) Panel_00474334();
            func_004B9958(mFC, 2);
            func_0047412C(mFC);
        }
    } else if (func_004B083C()) {
        func_00503CA4(data_0070B898, 4, 0);

        m104 = new ((NoThrowTag())) Panel_0047152C();
        func_004B9958(m104, 2);

        m8C = new ((NoThrowTag())) Panel_00485A0C();
        func_004B9958(m8C, 4);
        func_00485748(m8C);

        if (func_004B3B10()) {
            func_00503CA4(data_0070B898, 10, 0);
        }
    } else if (data_00709DF8->mode == 7 || data_00709DF8->mode == 37) {
        func_00503CA4(data_0070B898, 11, 0);
    }

    {
        m10C = new ((NoThrowTag())) Panel_00480498();
    }
    m340.clear(2);

    if (Mgr709DF8::menuMode(data_00709DF8->mode)) {
        func_0043C870(m80);
    }
    func_0014D328(m12C);

    heap->adjust();
}
