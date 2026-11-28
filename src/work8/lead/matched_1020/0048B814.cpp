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
struct Entry {
    char reserved[0x20];
    String name;
};
struct Link {
    Link* previous;
    Link* next;
};
struct Node : Link {
    Entry* value;
};
struct Iterator {
    Link* node;
    Iterator(Link* n) : node(n) {}
    Entry* operator*() const { return static_cast<Node*>(node)->value; }
    bool operator!=(Iterator other) const { return node != other.node; }
    Iterator& operator++() { node = node->next; return *this; }
};
struct Collection {
    char reserved[0x10];
    Link head;
    char reserved18[0x34 - 0x18];
    Entry* fallback;
    Iterator begin() { return head.next; }
    Iterator end() { return &head; }
    Entry* func_0048B814(const String& name);
};
Entry* Collection::func_0048B814(const String& name) {
    for (Iterator it = begin(); it != end(); ++it) {
        if ((*it)->name.equals(name))
            return *it;
    }
    return fallback;
}
