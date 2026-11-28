struct Link { Link *previous, *next; };
struct ModelEntry {
    char prefix[0x6a];
    unsigned char alternate;
    bool func_00537E04(int) const;
};
struct Iterator {
    ModelEntry* entry;
    int offset;
    Iterator(Link* node, int off) : entry((ModelEntry*)((char*)node - off)), offset(off) {}
    void advance() {
        Link* node = (Link*)((char*)entry + offset);
        entry = (ModelEntry*)((char*)node->next - offset);
    }
};
struct ModelList {
    Link sentinel;
    unsigned count;
    int offset;
    Iterator begin() { return Iterator(sentinel.next, offset); }
    Iterator end();
};
Iterator ModelList::end() { return Iterator(&sentinel, offset); }
struct Owner {
    char prefix[0x14];
    ModelList list;
    bool func_00540288(int id);
};
static bool findModel(const Iterator& first, int id, Iterator stop);
bool Owner::func_00540288(int id) {
    if (list.count == 0)
        return false;
    return findModel(list.begin(), id, list.end());
}

static bool findModel(const Iterator& first, int id, Iterator stop) {
    Iterator it = first;
    for (; it.entry != stop.entry; it.advance()) {
        if (!it.entry->alternate && it.entry->func_00537E04(id))
            return true;
    }
    return false;
}
