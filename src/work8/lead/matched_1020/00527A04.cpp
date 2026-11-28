struct String {
    virtual ~String() {}
    virtual void assureTermination() const;
    const signed char* text;

    const signed char* cstr() const {
        assureTermination();
        return text;
    }

    bool equals(const String& other) const {
        assureTermination();
        if (cstr() == other.cstr())
            return true;
        const signed char* lhs = text;
        const signed char* rhs = other.text;
        for (int i = 0; i <= 0x40000; ++i) {
            const signed char& right = rhs[i];
            const signed char& left = lhs[i];
            if (left != right)
                return false;
            if (left == 0)
                return true;
        }
        return false;
    }
};
extern "C" const String* func_002E0150(unsigned);
extern "C" unsigned func_002E01AC(unsigned);
struct Table {
    char prefix[8];
    unsigned catalog;
    int func_00527A04(const String& key) const;
};
int Table::func_00527A04(const String& key) const {
    const String* names = func_002E0150(catalog);
    if (names) {
        unsigned n = func_002E01AC(catalog);
        for (unsigned i = 0; i < n; ++i, ++names)
            if (names->equals(key)) return i;
    }
    return -1;
}
