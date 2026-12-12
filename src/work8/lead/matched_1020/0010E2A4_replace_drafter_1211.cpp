typedef unsigned int u32;
typedef int s32;

struct CriticalSection {
    void func_0010C0B8();
    void func_0010EEE0();
};

template <class T>
struct ScopedLock {
    T* mPtr;
    explicit ScopedLock(T* p) : mPtr(p) { mPtr->func_0010C0B8(); }
    virtual ~ScopedLock() { mPtr->func_0010EEE0(); }
};

struct Heap {
    Heap* func_0010EF18(const void* ptr);
};

struct Thread {
    char pad0[0x68];
    Heap* mCurrentHeap;
};

struct ThreadMgr {
    char pad0[0x24];
    u32 mTls;
    Thread* getCurrentThread();
};

extern "C" Thread* func_0010E294(u32*);

inline Thread* ThreadMgr::getCurrentThread() {
    return func_0010E294(&mTls);
}

template <class T>
struct PtrArray {
    s32 count;
    s32 capacity;
    T** items;

    struct iterator {
        T** p;
        explicit iterator(T** x) : p(x) {}
        T* operator*() const { return *p; }
        iterator& operator++() { ++p; return *this; }
        bool operator!=(const iterator& o) const { return p != o.p; }
    };
    iterator begin() const { return iterator(items); }
    iterator end() const { return iterator(items + count); }
};

extern ThreadMgr* data_00715430;
extern PtrArray<Heap> bss_0079E048;
extern CriticalSection bss_0079E064;
extern PtrArray<Heap> bss_0079E080;

struct HeapMgr {
    Heap* func_0010E2A4(const void* ptr);
};

Heap* HeapMgr::func_0010E2A4(const void* ptr) {
    ScopedLock<CriticalSection> lock(&bss_0079E064);

    if (data_00715430 != 0) {
        Thread* th = data_00715430->getCurrentThread();
        if (th != 0 && th->mCurrentHeap != 0) {
            Heap* h = th->mCurrentHeap->func_0010EF18(ptr);
            if (h != 0)
                return h;
        }
    }

    for (PtrArray<Heap>::iterator end = bss_0079E048.end(), it = bss_0079E048.begin(); it != end; ++it) {
        Heap* h = (*it)->func_0010EF18(ptr);
        if (h != 0)
            return h;
    }

    for (PtrArray<Heap>::iterator end = bss_0079E080.end(), it = bss_0079E080.begin(); it != end; ++it) {
        Heap* h = (*it)->func_0010EF18(ptr);
        if (h != 0)
            return h;
    }

    return 0;
}
