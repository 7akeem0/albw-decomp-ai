typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct Link { char pad0[0x10]; f32 weight; };
struct Slot {
    char pad0[0x10];
    Link* link;
    f32 value;
    char pad18[56 - 0x18];
};
struct SlotArray {
    void func_001672F8(f32 a, f32 b);
    char pad0[8];
    u32 count;
    Slot* slots;
    Slot& at(s32 i) {
        if (count > (u32)i)
            return slots[i];
        return slots[0];
    }
};

struct Obj2313DC {
    char pad0[2];
    s16 index;
    char pad4[4];
    SlotArray* array;
    void func_002313DC();
};

void Obj2313DC::func_002313DC()
{
    if (array == 0) return;
    if (index < 0) return;
    array->func_001672F8(0.0f, 0.0f);
    Slot& slot = array->at(index);
    slot.value = 0.0f;
    slot.link->weight = 0.0f;
}
