struct Flags { unsigned short bits; void change(unsigned short mask, bool on); };
void Flags::change(unsigned short mask, bool on) { if (on) bits |= mask; else bits &= ~mask; }
struct Entry {
    char prefix[4]; void* attachment;
    char pad08[0x16-8]; Flags flags;
    void attach(void* p);
    void setAttached(bool);
};
void Entry::setAttached(bool attached) { flags.change(0x40, attached); }
void Entry::attach(void* p) { attachment = p; setAttached(p != 0); }

struct Object { char prefix[0x14]; Entry* entry; char pad[0x94-0x18]; void* attachment; };
extern "C" void func_00232468(Object*);
extern "C" void func_002C00A8(Entry*);
extern "C" void func_004616E0(Object* self) {
    func_00232468(self);
    if (!self->entry) return;
    self->entry->attach(self->attachment);
    func_002C00A8(self->entry);
    self->entry->flags.change(2, false);
}
