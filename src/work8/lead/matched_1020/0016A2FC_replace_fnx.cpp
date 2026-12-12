typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct HeapAllocation;
extern "C" void* func_0010BA78(u32 size, s32 arg);
inline void* operator new[](u32, void* p) throw() { return p; }
void* operator new[](u32, HeapAllocation*, s32) throw();

struct Elem_00270A2C {
    Elem_00270A2C();
    u8 pad[0x28];
};
struct Item_00169A28 {
    Item_00169A28();
    u8 pad[0x14];
};

template <class T>
struct Buffer {
    s32 mSize;
    T* mBuffer;
    Buffer() : mSize(0), mBuffer(0) {}
    void allocBuffer(s32 size, s32 align, HeapAllocation* heap) {
        if (size > 0) {
            setBuffer(size, new (heap, align) T[size]);
        }
    }
    void setBuffer(s32 size, T* buf) { if (size > 0 && buf) { mBuffer = buf; mSize = size; } }
    void fill(const T& v) {
        T t = v; s32 size = mSize;
        for (s32 i = 0; i < size; i++) mBuffer[i] = t;
    }
};

template <class T>
struct Array {
    s32 mNum;
    s32 mMax;
    T* mPtr;
    Array() : mNum(0), mMax(0), mPtr(0) {}
    void setBuffer(s32 n, T* buf) {
        if (n > 0 && buf) { mPtr = buf; mMax = n; mNum = 0; }
    }
};

struct Fixed {
    s32 mNum;
    s32 mMax;
    void* mPtr;
    u8 mWork[0x48];
    Fixed() : mNum(0), mMax(3), mPtr(0) {
        void* p = mWork;
        if (p) mPtr = p;
    }
};
struct Work {
    Fixed mArr;
    s32 m54;
    u8 m58;
    Work() : m54(10), m58(0) {}
};

struct Obj_0016A2FC {
    s32 m0;
    Buffer<u32> mTable;
    Array<Elem_00270A2C> mA;
    Array<Elem_00270A2C> mB;
    Work mWork;
    u32 m80;
    u8 m84, m85;
    f32 m88, m8c;
    Buffer<Item_00169A28> mItems;
    u32 m98, m9c, ma0, ma4;
    Obj_0016A2FC(s32 count, s32 unused, s32 n);
};

Obj_0016A2FC::Obj_0016A2FC(s32 count, s32 unused, s32 n)
    : m0(-1), m80(0), m84(0), m85(0), m88(0.0f), m8c(1.0f), m98(0), m9c(0), ma0(0), ma4(0) {
    mA.setBuffer(n, new (func_0010BA78(n * sizeof(Elem_00270A2C), count)) Elem_00270A2C[n]);
    mB.setBuffer(n, new (func_0010BA78(n * sizeof(Elem_00270A2C), count)) Elem_00270A2C[n]);
    mItems.allocBuffer(n * 2, 4, 0);
    mTable.allocBuffer(count, 4, 0);
    mTable.fill(0);
}
