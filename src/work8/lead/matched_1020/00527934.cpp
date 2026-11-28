struct String {
    virtual ~String() {}
    virtual void assure() const;
    const char* text;
    const char* cstr() const { assure(); return text; }
};
static inline bool isEqual(const String* a, const String* b) {
    a->assure();
    if (a->cstr() == b->cstr()) return true;
    const char* q = b->text;
    const char* p = a->text;
    for (int i = 0; i <= 0x40000; ++i) {
        signed char x = p[i];
        signed char y = q[i];
        if (x != y) return false;
        if (x == 0) return true;
    }
    return false;
}
extern "C" const String* func_002E0150(unsigned);
extern "C" unsigned func_002E01AC(unsigned);
struct Table {
    char prefix[8];
    unsigned catalog;
    char gap[0x1c8-0xc];
    // Largest count in the 640-entry table at 00693CE0.
    void* entries[22];
    int find(const String& key) const {
        const String* names = func_002E0150(catalog);
        if (names) {
            unsigned n = func_002E01AC(catalog);
            for (unsigned i = 0; i < n; ++i, ++names)
                if (isEqual(names, &key)) return i;
        }
        return -1;
    }
};
extern "C" void* func_00527934(const Table* self, const String& key) {
    int index = self->find(key);
    return index >= 0 ? self->entries[index] : 0;
}
