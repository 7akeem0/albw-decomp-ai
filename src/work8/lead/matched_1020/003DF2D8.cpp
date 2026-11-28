namespace BankedSlots {

struct Entry {
    unsigned flags;
    char prefix[0xa0 - 4];
    unsigned char enabled;
};

struct Slots {
    char prefix[0x10b0];
    Entry* banks[2][24];
    char rest[0x131a - 0x1170];
    unsigned short bankFlags;
};

extern "C" int func_0010AA9C();

static int enable(Entry* e)
{
    e->enabled = 1;
    e->flags |= 0x10000;
    return 1;
}

extern "C" int func_003DF2D8(Slots* slots, unsigned index)
{
    if (!func_0010AA9C())
        return 0;
    Entry* e = slots->banks[slots->bankFlags & 1][index];
    return enable(e);
}

} // namespace BankedSlots
