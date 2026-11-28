struct Entry {
    char pad00[0x1c];
    unsigned flags;
    char pad20[0x190 - 0x20];
};

struct Table { char pad00[0x10]; Entry entries[256]; };
extern Table* data_007124F0;
struct Item { char pad00[0x70]; unsigned char index; };
struct ItemArray {
    unsigned count;
    unsigned capacity;
    Item** data;
    Item* last() const { return get(count - 1); }
    Item* get(unsigned i) const { return i < count ? data[i] : 0; }
};

struct Owner { char pad00[0x18]; ItemArray items; };
extern "C" bool func_005228DC(Owner* self, const Item* expected)
{
    if (!self->items.count || (expected && self->items.last() != expected))
        return false;
    Item* last = self->items.last();
    unsigned index = last->index;
    Entry* entries = data_007124F0->entries;
    if (entries[index].flags & 1)
        return true;
    return false;
}
