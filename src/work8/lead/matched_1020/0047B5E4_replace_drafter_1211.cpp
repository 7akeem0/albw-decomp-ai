typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef int s32;

template<class T, u32 N>
struct Slots {
    T items[N];
    u32 size() const { return N; }
    T& operator[](s32 i) {
        if ((u32)i < size()) return items[i];
        return items[0];
    }
};

struct PtrArrayImpl {
    s32 mPtrNum, mPtrNumMax;
    void** mPtrs;
    PtrArrayImpl() : mPtrNum(0), mPtrNumMax(0), mPtrs(0) {}

    void func_0010B3EC(s32 capacity, void* buffer);
    s32 size() const { return mPtrNum; }
    bool isFull() const { return mPtrNum >= mPtrNumMax; }
    void pushBack(void* ptr)
    {
        if (isFull()) return;
        mPtrs[mPtrNum] = ptr;
        ++mPtrNum;
    }
};

inline void* operator new(u32, void* p) { return p; }

// The free links occupy the same storage as the elements.
struct FreeList {
    struct Node {
        Node* nextFree;
    };
    Node* mFree;
    void* mWork;

    FreeList() : mFree(0), mWork(0) {}

    void setWork(void* work, s32 elementSize, s32 count)
    {
        const s32 stride = elementSize / sizeof(Node);
        void** nodes = static_cast<void**>(work);
        mFree = static_cast<Node*>(work);
        for (s32 i = 0; i < count - 1; ++i)
            nodes[stride * i] = &nodes[stride * (i + 1)];
        nodes[stride * (count - 1)] = 0;
        mWork = work;
    }

    void* alloc()
    {
        Node* node = mFree;
        if (node) mFree = node->nextFree;
        return node;
    }

    void free(void* ptr)
    {
        Node* node = new (ptr) Node;
        node->nextFree = mFree;
        mFree = node;
    }
};

template <class T>
struct ObjArray : PtrArrayImpl {
    enum { ElementSize = sizeof(T) };
    FreeList mFreeList;

    T* at(s32 i) const { return static_cast<T*>(mPtrs[i]); }

    void setBuffer(s32 capacity, void* work)
    {
        if (work == 0) return;
        mFreeList.setWork(work, ElementSize, capacity);
        this->func_0010B3EC(capacity, static_cast<u8*>(work) + ElementSize * capacity);
    }

    void pushBack(T item)
    {
        if (this->isFull()) return;
        T* p = static_cast<T*>(mFreeList.alloc());
        if (p) new (p) T(item);
        PtrArrayImpl::pushBack(p);
    }

    ~ObjArray()
    {
        s32 i = 0;
        while (i < this->size()) {
            this->at(i)->~T();
            mFreeList.free(this->at(i));
            ++i;
        }
    }
};

template <class T, s32 N>
struct FixedObjArray : ObjArray<T> {
    u8 mWorkBuffer[N * (sizeof(T) + sizeof(T*))];
    FixedObjArray() { this->setBuffer(N, mWorkBuffer); }
};

typedef ObjArray<s32> ItemList;

struct Icon {
    u8 pad[0xe0];
    s8 item;
    bool enabled;
    bool available() const { return enabled; }
};

struct Binding {
    u8 pad[0xe4];
    s8 item;
    bool assigned() const { return item != -1; }
};

struct Inventory {
    enum { Columns = 4, Rows = 5, SlotCount = Columns * Rows };

    u8 pad[0x78];
    u8 lockedRows;
    u8 rows() const { return Rows - lockedRows; }
};

struct NotifyOwner {
    u8 pad[0x168];
    Slots<Icon*, Inventory::SlotCount> icons;
    u8 pad1b8[0x1f4 - 0x1b8];
    Binding* x;
    Binding* y;
    u8 pad1fc[0x208 - 0x1fc];
    Inventory* inventory;
    u8 pad20c[0x310 - 0x20c];
    bool shortcutsReady;
};

struct C_006F21D8 {
    void func_0045FFD4(const ItemList& items, bool compact);
};

struct Manager {
    u8 pad[0xe8];
    C_006F21D8* activeItem;
};

extern Manager* data_007142C8;

extern "C" void func_0047B5E4(NotifyOwner* page)
{
    {
        FixedObjArray<s32, Inventory::SlotCount> list;
        const Inventory* inventory = page->inventory;
        bool addX, addY;
        addX = addY = true;
        const int rows = inventory->rows();
        const s32 slotCount = rows * Inventory::Columns;

        for (s32 i = 0; i < slotCount; ++i) {
            const bool available = page->icons[i]->available();
            if (!available)
                continue;

            const Icon* icon = page->icons[i];
            list.pushBack(icon->item);
            if (page->icons[i]->item == page->x->item)
                addX = false;
            if (page->icons[i]->item == page->y->item)
                addY = false;
        }

        if (addX && page->x->assigned())
            list.pushBack(page->x->item);
        if (addY && page->y->assigned())
            list.pushBack(page->y->item);

        const bool compact = page->inventory->rows() > 2;
        C_006F21D8* active = data_007142C8->activeItem;
        if (active)
            active->func_0045FFD4(list, compact);
    }
    page->shortcutsReady = true;
}
