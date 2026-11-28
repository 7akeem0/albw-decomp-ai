struct Link {
    Link* prev;
    Link* next;
};
struct Item { void func_0019A6DC(int id, int value); };
// The computed end value is compared only. It is never dereferenced.
struct Iterator {
    Item* object;
    int offset;
    Iterator(Link* node, int off)
        : object(reinterpret_cast<Item*>(reinterpret_cast<unsigned>(node) - off)), offset(off) {}
    bool operator!=(const Iterator& other) const;
    Item* operator->() const;
    Iterator& operator++() {
        Link* link = reinterpret_cast<Link*>(reinterpret_cast<unsigned>(object) + offset);
        object = reinterpret_cast<Item*>(reinterpret_cast<unsigned>(link->next) - offset);
        return *this;
    }
};
struct List {
    Link head;
    int count, offset;
    Iterator begin();
    Iterator end();
};
bool Iterator::operator!=(const Iterator& other) const { return object != other.object; }
Iterator List::begin() { return Iterator(head.next, offset); }
Iterator List::end() { return Iterator(&head, offset); }
Item* Iterator::operator->() const { return object; }
struct Owner {
    char prefix[0x3f8];
    List list;
};
void func_00150A20(Owner* self, int id, int value)
{
    if (!self->list.count || id == -1)
        return;
    Iterator it = self->list.begin();
    Iterator end = self->list.end();
    for (; it != end; ++it)
        it->func_0019A6DC(id, value);
}
