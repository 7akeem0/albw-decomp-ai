struct Owner { char prefix[0x70]; unsigned char flags; };
struct Entry { char prefix[0x44]; unsigned char flags; };

extern "C" void func_00167E04(Owner* owner, Entry* entry, unsigned enabled)
{
    if (!entry) return;
    unsigned char flags = entry->flags;
    unsigned current;
    if (flags & 1) current = 1; else current = 0;
    if (current == enabled) return;
    entry->flags = (flags & 0xfe) | (unsigned char)enabled;
    if (enabled) owner->flags |= 2;
}
