typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;

struct PtrArrayImpl {
    s32 mPtrNum, mPtrNumMax;
    void** mPtrs;
    PtrArrayImpl() : mPtrNum(0), mPtrNumMax(0), mPtrs(0) {}
    void func_0010B3EC(s32 capacity, void* buffer);
};

struct FreeList {
    struct Node {
        Node* nextFree;
    };
    Node* mFree;
    void* mWork;

    FreeList() : mFree(0), mWork(0) {}
    void setWork(void* work, s32 elementSize, s32 count) {
        const s32 stride = elementSize / sizeof(Node);
        void** nodes = static_cast<void**>(work);
        mFree = static_cast<Node*>(work);
        for (s32 i = 0; i < count - 1; ++i)
            nodes[stride * i] = &nodes[stride * (i + 1)];
        nodes[stride * (count - 1)] = 0;
        mWork = work;
    }
};

template <class T>
struct ObjArray : PtrArrayImpl {
    enum { ElementSize = sizeof(T) };
    FreeList mFreeList;

    void setBuffer(s32 capacity, void* work) {
        if (work == 0) return;
        mFreeList.setWork(work, ElementSize, capacity);
        func_0010B3EC(capacity, static_cast<u8*>(work) + ElementSize * capacity);
    }
};

template <class T, s32 N>
struct FixedObjArray : ObjArray<T> {
    u8 mWorkBuffer[N * (sizeof(T) + sizeof(T*))];
    FixedObjArray();
};

template <class T, s32 N>
FixedObjArray<T, N>::FixedObjArray() {
    this->setBuffer(N, mWorkBuffer);
}

struct Element {
    u32 words[3];
};

template struct FixedObjArray<Element, 32>;
