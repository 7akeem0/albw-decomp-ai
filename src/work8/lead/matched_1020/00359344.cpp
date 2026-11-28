struct Entry {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* visit(unsigned kind, const char* name, unsigned* size);
};
struct Table {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* func_00359344(unsigned, const char*, unsigned*);
    int* indices;
    int capacity;
    int head;
    int count;
    int indexStorage[17];
    Entry* entries[17];
    int const& index(unsigned i) const {
        if (i >= (unsigned)count)
            return *indices;
        int pos = head + i;
        if (pos >= capacity)
            pos -= capacity;
        return indices[pos];
    }
};
void* Table::func_00359344(unsigned kind, const char* name, unsigned* size) {
    for (int i = 0; i < count; ++i) {
        Entry** ordered = entries;
        void* result = ordered[index(i)]->visit(kind, name, size);
        if (result)
            return result;
    }
    return 0;
}
