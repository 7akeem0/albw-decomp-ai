struct Link {
    Link* prev;
    Link* next;
};
struct Item { void func_00257F98(); };
// The computed end value is compared only. It is never dereferenced.
struct Iterator {
    Item* object;
    int offset;
    Iterator(Link* node, int off)
        : object(reinterpret_cast<Item*>(reinterpret_cast<unsigned>(node) - off)), offset(off) {}
    bool operator!=(const Iterator& other) const;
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
struct Owner {
    char prefix[0x14];
    List list;
};
static bool getNonemptyList(Owner* self, List*& result) {
    if (!self->list.count)
        return false;
    result = &self->list;
    return true;
}
void func_00294E2C(Owner* self)
{
    List* active;
    if (!getNonemptyList(self, active))
        return;
    Iterator it = active->begin();
    Iterator end = self->list.end();
    for (; it != end; ++it)
        it.object->func_00257F98();
}
