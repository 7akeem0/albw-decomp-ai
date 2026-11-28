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

struct Object { char prefix[0x14]; Entry* entry; char pad[0x9c-0x18]; void* attachment; };
extern "C" void func_00232468(Object*);
extern "C" void func_0023243C(Object* self) { self->entry->attach(self->attachment); func_00232468(self); }
