struct Link { Link* prev; Link* next; };
struct List {
    Link root;
    unsigned count;
    int offset;
};

struct Item;
struct ItemController { char unknown00[0x48]; List list; };
void func_0012C718(Item*);
void func_001B6D40(ItemController*);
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
void func_0046448C(ItemController* self)
{
    for (ItemIterator it = begin(self->list); it != end(self->list); it.step()) {
        func_0012C718(it.get());
    }
    func_001B6D40(self);
}
