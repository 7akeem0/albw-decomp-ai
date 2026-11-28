struct Link { Link* prev; Link* next; };
struct List {
    Link root;
    unsigned count;
    int offset;
};

struct Item;
struct Entry {
    char storage[12];
    void func_004A1AD4();
};
struct ItemController {
    char prefix[0x38];
    Entry* entries;
    int count;
    unsigned reserved40;
    List list;
};
void func_00110848(Item*);
struct ItemIterator {
    Item* item;
    int offset;

    ItemIterator(Link* link, int off)
        : item(reinterpret_cast<Item*>(reinterpret_cast<char*>(link) - off)), offset(off) {}

    Item* get() const { return item; }
    void step() {
        Link* next = reinterpret_cast<Link*>(reinterpret_cast<char*>(item) + offset)->next;
        item = reinterpret_cast<Item*>(reinterpret_cast<char*>(next) - offset);
    }
    bool operator!=(const ItemIterator& other) const { return get() != other.get(); }
};
static ItemIterator begin(List& list) { return ItemIterator(list.root.next, list.offset); }
static ItemIterator end(List& list) { return ItemIterator(&list.root, list.offset); }
void func_004A1CDC(ItemController* self)
{
    for (ItemIterator it = begin(self->list); it != end(self->list); it.step()) {
        func_00110848(it.get());
    }
    for (int i = 0; i < self->count; ++i)
        self->entries[i].func_004A1AD4();
}
