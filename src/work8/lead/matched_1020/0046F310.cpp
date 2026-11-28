struct Link { Link* prev; Link* next; };
struct Entry {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void update();
};
struct Owner {
    char prefix[0xd];
    unsigned char state, pending;
    char reserved[0x48 - 0xf];
    struct List {
        Link* previous;
        struct Traversal {
            Link* next;
            int count;
            int offset;
        } traversal;
    } list;
    char reserved58[0x74-0x58];
    void* child;
};
typedef Owner::List List;
extern "C" bool func_0051E300(Entry*);
extern "C" void func_0012C85C(Owner*);
extern "C" void func_00427CA8(void*);
extern "C" void func_0046ED18(Owner*);

struct Cursor {
    char* node;
    int offset;
    bool operator!=(const Cursor& rhs) const { return node != rhs.node; }
    void advance() {
        Link* p = reinterpret_cast<Link*>(node + offset);
        node = reinterpret_cast<char*>(p->next) - offset;
    }
};
static Cursor begin(Owner* o) {
    List::Traversal& traversal = o->list.traversal;
    Cursor result = { reinterpret_cast<char*>(traversal.next) - traversal.offset, traversal.offset };
    return result;
}

static char* fromLink(char* link, int offset) { return link - offset; }
static Cursor endOf(List& list)
{
    Cursor c = {fromLink(reinterpret_cast<char*>(&list), list.traversal.offset), list.traversal.offset};
    return c;
}

extern "C" void func_0046F310(Owner* owner)
{
    Cursor cursor = begin(owner);
    goto test;
visit:
    {
        Entry* entry = reinterpret_cast<Entry*>(cursor.node);
        if (func_0051E300(entry)) entry->update();
        cursor.advance();
    }
test:
    if (cursor != endOf(owner->list)) goto visit;
    func_0012C85C(owner);
    func_00427CA8(owner->child);
    if (owner->state || owner->pending) func_0046ED18(owner);
}
