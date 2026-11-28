typedef unsigned char u8;
typedef signed char s8;




struct Entry
{
    u8 pad0[0x34];
    s8 id;
    u8 pad35[3];
};

struct C
{
    Entry entries[20];
    u8 pad460[0x5fc - 0x460];
    void* data;
};

extern "C" void func_001164F4(C* self, unsigned size);
extern "C" void* func_004A143C(C* self, unsigned offset);

void func_00256810(C* self)
{
    func_001164F4(self, 0x600);
    for (int i = 0; i < 20; ++i)
        self->entries[i].id = -1;
    self->data = func_004A143C(self, 0x5fc);
}
