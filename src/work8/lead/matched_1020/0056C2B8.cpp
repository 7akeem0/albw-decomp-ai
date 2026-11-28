struct Resource;
struct Header;
struct Reader {
    Header* header;
    const void* entries;
    bool valid;
};
struct Group {
    unsigned kind, ids[4], extra;
    unsigned char flags, enabled;
    Group() : kind(0), extra(0), flags(0), enabled(0) {
        for (unsigned i = 0; i < 4; ++i)
            ids[i] = ~0u;
    }
};
struct Item {
    unsigned id, value;
};
struct Table {
    unsigned count;
    Item* items() { return reinterpret_cast<Item*>(this + 1); }
    Item* at(unsigned i) { return count <= i ? 0 : items() + i; }
};
extern "C" unsigned func_0056CBF8(Resource*, unsigned);
extern "C" bool func_00569B68(Resource*, unsigned, Group*);
extern "C" void func_00410704(Reader*, Header*);
extern "C" Table* func_0056A6E0(Reader*);
struct Manager;
extern "C" bool func_0056C1B4(Manager*, unsigned, unsigned);
struct Manager {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual Header* lookup(unsigned);
    Resource* resource;
    bool validate(unsigned id, unsigned flags) {
        Header* h = lookup(func_0056CBF8(resource, id));
        if ((flags & 12) && !h)
            return false;
        if (flags & 8) {
            Reader reader;
            func_00410704(&reader, h);
            Table* table = func_0056A6E0(&reader);
            if (!table)
                return false;
            for (unsigned i = 0; i < table->count; ++i) {
                Item* item = table->at(i);
                if (!item || !func_0056C1B4(this, item->id, item->value))
                    return false;
            }
        }
        return true;
    }
};
extern "C" bool func_0056C2B8(Manager* m, unsigned id, unsigned flags) {
    if ((flags & 1) && !m->lookup(func_0056CBF8(m->resource, id)))
        return false;
    if (flags & 12) {
        Group group;
        if (!func_00569B68(m->resource, id, &group))
            return false;
        for (unsigned i = 0; i < 4; ++i) {
            unsigned child = group.ids[i];
            if (child != ~0u && !m->validate(child, flags))
                return false;
        }
    }
    return true;
}
