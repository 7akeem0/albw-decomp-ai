typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef float f32;
struct BitFlag { u32 v; void set(u32 mask) { v |= mask; } };

struct Obj4FCDB0 {
    char _pad[0x59c];
    BitFlag m59c;
};

void func_004FCD5C(void* p, u32 a);
void func_004FCDF4(void* p, u32 a);

void func_004FCDB0(Obj4FCDB0* self) {
    self->m59c.set(1);
    func_004FCD5C((char*)self + 0x5a8, 1);
    self->m59c.set(2);
    func_004FCDF4((char*)self + 0x5a8, 1);
}
