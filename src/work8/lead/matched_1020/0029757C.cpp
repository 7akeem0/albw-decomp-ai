struct Link { Link* prev; Link* next; };
extern void func_0010F1F8(Link*);
extern void func_0010F1DC(Link*, Link*);
struct List {
    Link sentinel;
    int count;
    int linkOffset;
    Link* node(void* element) {
        return reinterpret_cast<Link*>(static_cast<char*>(element) + linkOffset);
    }
    void erase(void* element) {
        func_0010F1F8(node(element));
        --count;
    }
    void append(void* element) {
        func_0010F1DC(&sentinel, node(element));
        ++count;
    }
};

struct Item { unsigned first, second; };
struct Pool { char pad[0x14]; List freeItems, activeItems; };
extern void func_0019A848(Item*);
void func_0029757C(Pool* self, Item* item) {
    func_0019A848(item);
    self->activeItems.erase(item);
    self->freeItems.append(item);
}
