struct Entry {
    char pre[0x14];
    float start, end;
    char pad[0x35 - 0x1c];
    unsigned char active;
    char tail[2];
};
struct List {
    char pre[8];
    unsigned count;
    Entry* entries;
    Entry* at(int i) const { return count > (unsigned)i ? entries + i : entries; }
};
struct Owner {
    char pre[0x1c];
    List* list;
    char pad[0xd0 - 0x20];
    signed char mode;
    char pad2[0x1ba - 0xd1];
    short index;
};
extern "C" bool func_00579F5C(const Owner* owner) {
    if (owner->mode == 1 || owner->mode == 3) {
        short i = owner->index;
        List* list = owner->list;
        if (i >= 0 && list->at(i)->active) {
            Entry* entry = list->at(i);
            if (entry->end != entry->start)
                return false;
        }
        return true;
    }
    return false;
}
