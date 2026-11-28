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

u32 func_00467704(BufferOwner* owner)
{
    PtrBuffer buffer;
    u32 found = func_00582178(data_0070C8E0, &buffer, owner->key);
    PtrBuffer* selected = found == 0 ? 0 : &buffer;
    return func_00468030(owner, selected, owner->key);
}
