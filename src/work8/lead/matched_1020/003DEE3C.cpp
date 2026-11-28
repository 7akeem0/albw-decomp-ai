namespace BankedSlots {

struct Entry {
    unsigned flags;
    char prefix[0xa0 - 4];
    unsigned short attributes;
};

struct Slots {
    char prefix[0x10b0];
    Entry* banks[2][24];
    char rest[0x131a - 0x1170];
    unsigned short bankFlags;
};

extern "C" int func_0010AA9C();

static void clearPacked(unsigned short& field) { field &= ~0xffu; }
static int clear(Entry* entry)
{
    clearPacked(entry->attributes);
    entry->flags |= 0x10000;
    return 1;
}

extern "C" int func_003DEE3C(Slots* slots, unsigned index)
{
    if (!func_0010AA9C())
        return 0;
    Entry* entry = slots->banks[slots->bankFlags & 1][index];
    return clear(entry);
}
}
