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
extern void func_001E01C4(Item*);
void func_002DEAD0(Pool* self, Item* item) {
    if (item->second || item->first) return;
    func_001E01C4(item);
    self->activeItems.erase(item);
    self->freeItems.append(item);
}
