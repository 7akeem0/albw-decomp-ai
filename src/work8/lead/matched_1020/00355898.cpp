typedef unsigned int u32;
typedef unsigned char u8;
typedef int s32;
typedef float f32;
struct Node { Node* next; };
struct Pool {
    s32 count;
    s32 capacity;
    Node** data;
    Node* head;
    void releaseAll() {
        for (s32 i = 0; i < count; ++i) {
            Node* n = data[i];
            n->next = head;
            head = n;
        }
        count = 0;
    }
};
struct Model { u8 pad[0x158]; f32 f158; };
struct Owner {
    u8 pad0[0x40c];
    Model* m40c;
    u8 pad1[0x59c - 0x410];
    u32 m59c;
    u8 pad2[0x9d0 - 0x5a0];
    f32 f9d0;
    u8 pad3[0x9ea - 0x9d4];
    u8 b9ea;
    u8 pad4[0xae0 - 0x9eb];
    Pool pool;
};
extern "C" void func_00355898(Owner* self, u32 a1) {
    if (self->m40c != 0) {
        self->m40c->f158 = 1.0f;
        self->m59c |= 1;
    }
    if (a1 != 4) {
        self->b9ea = 0;
        self->pool.releaseAll();
        self->f9d0 = 0.0f;
    }
}
