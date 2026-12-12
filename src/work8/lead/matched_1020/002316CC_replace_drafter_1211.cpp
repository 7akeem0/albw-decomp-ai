typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct Link {
    char pad0[0x10];
    f32 weight;
};

struct Slot {
    char pad0[0x10];
    Link* link;
    f32 value;
    char pad18[8];
    f32 lastFrame;
    char pad24[56 - 0x24];
};

struct SlotArray {
    char pad0[8];
    u32 count;
    Slot* slots;

    void func_001672F8(f32 a, f32 b);

    Slot& at(s32 i) {
        if (count > (u32)i)
            return slots[i];
        return slots[0];
    }
};

struct Track {
    s16 startFrame;
    s16 index;
    char pad4[4];
    SlotArray* array;
    char padC[0xC];

    void func_002316CC(f32 frame);
};

static inline f32 clamp(f32 value, f32 low, f32 high)
{
    if (value < low)
        value = low;
    else if (value > high)
        value = high;
    return value;
}

void Track::func_002316CC(f32 frame)
{
    if (!array)
        return;
    if (index < 0)
        return;

    array->func_001672F8(0.0f, 0.0f);
    frame = clamp(frame, 0.0f, array->at(index).lastFrame);

    Slot& slot = array->at(index);
    slot.value = frame;
    slot.link->weight = frame;
}
