typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;

struct BufferOwner;

struct PtrBuffer {
    u32 current;
    u32 maximum;
    u32 flags;
    u32 storage[64];

    PtrBuffer();
};

extern "C" void func_0010B3EC(PtrBuffer* buffer, u32 maximum, void* storage);

PtrBuffer::PtrBuffer()
{
    current = 0;
    maximum = 0;
    flags = 0;
    func_0010B3EC(this, 64, storage);
}

struct BufferOwner {
    u8 pad0[0x12b];
    s8 key;
};

extern void* data_0070C8E0;

extern "C" u32 func_00582178(void* manager, PtrBuffer* buffer, s8 key);
extern "C" u32 func_00468030(BufferOwner* owner, PtrBuffer* buffer, s8 key);

typedef int FloorHandle;

struct FloorList {
    u32 count;
    u32 capacity;
    FloorHandle* items;

    FloorHandle get(u32 index) const {
        const FloorList* list = this;
        return index < list->count ? list->items[index] : 0;
    }
};

struct FloorSelect : BufferOwner {
    u8 pad[0x148 - 0x12c];
    FloorList floors;
};

extern "C" void* func_00581C5C(void* manager);
extern "C" void func_004670C4(FloorSelect*, s8 key);
extern "C" void func_00469B14(FloorHandle);
extern "C" void func_00466C40(FloorSelect*);

extern "C" void func_00466B38(FloorSelect* owner)
{
    if (data_0070C8E0 && func_00581C5C(data_0070C8E0)) {
        func_004670C4(owner, owner->key);
        PtrBuffer buffer;
        PtrBuffer* selected = func_00582178(data_0070C8E0, &buffer, owner->key)
                            == 0 ? 0 : &buffer;
        func_00468030(owner, selected, owner->key);
    }

    for (int i = 0; i < 33; ++i) {
        func_00469B14(owner->floors.get(i));
    }
    func_00466C40(owner);
}
