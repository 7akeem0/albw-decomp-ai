struct Flags { char prefix[0x44]; unsigned char value; };
struct Data { char prefix[0x10]; Flags* flags; };
struct Owner { Data* data; char gap[0x70 - 4]; unsigned char dirty; };
struct Entry { char prefix[0x1c]; Owner* owner; };

static void setFlag(Flags* flags, unsigned value) {
    flags->value = (flags->value & 0xfe) | value;
}
extern "C" void func_003B62F0(Entry* entry, unsigned value)
{
    Owner* owner = entry->owner;
    Flags* flags = owner->data->flags;
    if (!flags) return;
    unsigned char old = flags->value;
    unsigned current;
    if (old & 1)
        current = 1;
    else
        current = 0;
    if (current == value) return;
    setFlag(flags, value);
    if (value) owner->dirty |= 2;
}
