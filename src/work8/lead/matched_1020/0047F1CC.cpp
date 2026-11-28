struct Link { Link* prev; Link* next; };
struct Entry { unsigned char prefix[0xe]; unsigned char state; };
struct Iterator {
    Entry* value;
    int displacement;

    Iterator(Link* node, int offset) : value(reinterpret_cast<Entry*>(reinterpret_cast<char*>(node) - offset)), displacement(offset) {}
    bool operator!=(const Iterator& other) const { return value != other.value; }
    void advance() {
        Link* node = reinterpret_cast<Link*>(reinterpret_cast<char*>(value) + displacement);
        value = reinterpret_cast<Entry*>(reinterpret_cast<char*>(node->next) - displacement);
    }
};
struct List {
    Link sentinel; int count, displacement;
    Iterator begin() { return Iterator(sentinel.next, displacement); }
    Iterator end() { return Iterator(&sentinel, displacement); }
};
struct Owner { char prefix[0x48]; List list; char gap[0x98-0x58]; Entry local; };
extern "C" {
    void func_0012C718(Entry*);
    void func_001B6D40(Owner*);
    void func_004B964C(Owner*);
    extern void* data_0070B800;
    void func_0012E794(void*);
}
extern "C" void func_0047F1CC(Owner* self)
{
    func_0012C718(&self->local);
    for (Iterator it = self->list.begin(); it != self->list.end(); it.advance())
        func_0012C718(it.value);
    func_001B6D40(self);
    func_004B964C(self);
    func_0012E794(data_0070B800);
}
