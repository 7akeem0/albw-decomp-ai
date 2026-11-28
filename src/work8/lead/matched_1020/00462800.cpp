typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef unsigned char u8;

struct Slot {
    char pad0[0x14];
    f32 value;
    char pad18[56 - 0x18];
};
struct SlotArray {
    char pad0[8];
    u32 count;
    Slot* slots;
    Slot& at(s32 i) {
        if (count > (u32)i)
            return slots[i];
        return slots[0];
    }
};

struct Obj {
    char pad0[0x1c];
    SlotArray* array;
    char pad20[0x2c - 0x20];
    char member2c[2];
    s16 index;
    char pad30[0x80 - 0x30];
    u8 flagB;
    u8 flagA;
    char pad82[0x8c - 0x82];
    f32 limit;
    u32 counter;
};

bool func_001B6CE4(Obj* o);
void func_00462924(Obj* o);
void func_00231524(void* p);

extern "C" bool func_00462800(Obj* self)
{
    bool r = func_001B6CE4(self);
    if ((self->flagA && self->flagB) || (!self->flagB && self->array->at(self->index).value >= 1.0f))
        func_00462924(self);
    if (0.0f <= self->limit && (u32)self->limit <= self->counter) {
        func_00231524(self->member2c);
        r = true;
    }
    self->counter++;
    return r;
}
