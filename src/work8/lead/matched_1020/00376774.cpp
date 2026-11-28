struct Flags { char pad[0x44]; unsigned char value; };
struct Data { char pad[0x10]; Flags* flags; };
struct Owner { Data* data; char pad[0x70 - 4]; unsigned char dirty; };
struct Bits { unsigned short value;
    void change(unsigned mask, bool on) { if (on) value |= mask; else value &= ~mask; }
};
struct Status { char pad[0x16]; Bits bits; };
struct Entry {
    char pad0[0x14];
    Status* status;
    char pad18[4];
    Owner* owner;
    char pad20[0x38 - 0x20];
    char component[0x68 - 0x38];
    unsigned char enabled;
};
static void setFlag(Flags* flags, unsigned value) {
    const unsigned cleared = flags->value & 0xfe;
    flags->value = cleared | value;
}
static void updateOwner(Entry* entry, unsigned value) {
    Owner* owner = entry->owner;
    Flags* flags = owner->data->flags;
    if (!flags) return;
    const unsigned char old = flags->value;
    unsigned current;
    if (old & 1) current = 1;
    else current = 0;
    if (current == value) return;
    setFlag(flags, value);
    if (value) owner->dirty |= 2;
}
extern "C" void func_00667638(void*, signed char);
extern "C" void func_00376774(Entry* entry, bool enabled)
{
    updateOwner(entry, enabled);
    if (!enabled)
        func_00667638(entry->component, 0);
    Bits& bits = entry->status->bits;
    bits.change(1, !enabled);
    entry->enabled = enabled;
    if (!enabled) {
        entry->status->bits.change(2, false);
    }
}
