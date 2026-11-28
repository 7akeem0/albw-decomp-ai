struct Link { Link* prev; Link* next; };
struct List {
    Link root;
    unsigned count;
    int offset;
};

struct Entry {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void update3();
    virtual void slot4();
    virtual void slot5();
    virtual void update6();
    virtual void update7();
};
struct EntryController {
    char unknown00[0x18];
    Entry* at18;
    Entry* at1c;
    char unknown20[4];
    List list;
    char unknown34[4];
    unsigned char enabled;
};
struct EntryIterator {
    Entry* item;
    int offset;

    EntryIterator(Link* link, int off)
        : item(reinterpret_cast<Entry*>(reinterpret_cast<char*>(link) - off)), offset(off) {}

    Entry* get() const { return item; }
    void step() {
        Link* next = reinterpret_cast<Link*>(reinterpret_cast<char*>(item) + offset)->next;
        item = reinterpret_cast<Entry*>(reinterpret_cast<char*>(next) - offset);
    }
    bool operator!=(const EntryIterator& other) const { return get() != other.get(); }
};
static EntryIterator begin(List& list) { return EntryIterator(list.root.next, list.offset); }
static EntryIterator end(List& list) { return EntryIterator(&list.root, list.offset); }
void func_0049E89C(EntryController* self)
{
    if (!self->enabled) return;
    if (self->at1c) self->at1c->update6();
    if (self->at18) self->at18->update3();
    if (self->list.count) {
        for (EntryIterator it = begin(self->list); it != end(self->list); it.step()) {
            it.get()->update7();
        }
    }
}
