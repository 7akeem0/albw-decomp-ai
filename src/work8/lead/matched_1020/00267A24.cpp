typedef unsigned int u32;
struct BitFlag { u32 v; void clear(u32 mask) { v &= ~mask; } };
struct Model { char prefix[0x18]; void* target; };
extern void func_004CF478(void*, unsigned, unsigned);
struct Actor;
extern void func_004FABDC(Actor*, int, int, int);
extern void func_004FD038(void*, unsigned);

struct Actor {
    char prefix[0x59c];
    BitFlag m59c;
    char at5a0[8];
    char control[0x8ec-0x5a8];
    Model* model;
};

void func_004FCD5C(void* p, u32 a);
void func_004FCDF4(void* p, u32 v);

void func_00267A24(Actor* self) {
    self->m59c.clear(1);
    func_004FCD5C(self->control, 0);
    func_004CF478(self->model->target, 0, 0);
    self->m59c.clear(2);
    func_004FCDF4(self->control, 0);
    func_004FABDC(self, 0, -1, 0);
    self->m59c.clear(4);
    func_004FD038(self->control, 0);
    self->m59c.clear(0x80);
}

