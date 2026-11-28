// 0044F6AC: update the active entries of the list at +0x48 (as 0046F310), the base update 0012C85C, then the
// open/close mode handling (mode +0x98 vs shown mode +0x99, mode 9 = 0012C790).
struct Link { Link* prev; Link* next; };
struct Entry {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void update();
};
struct Animation;
struct Control {
    short current, limit;
    unsigned value;
    Animation* animation;
};
extern "C" void func_002313DC(Control*);
extern "C" void func_00231524(Control*);
extern "C" void func_002317C0(void* control, float value);
struct Owner {
    char prefix[0xd];
    unsigned char state, pending;
    char pad0f[0x1c - 0xf];
    Animation* animation;       // +0x1c
    Control control20;          // +0x20
    char pad2c[0x48 - 0x2c];
    struct List {
        Link* previous;
        struct Traversal {
            Link* next;
            int count;
            int offset;
        } traversal;
    } list;
    char pad58[0x74 - 0x58];
    char fader[0xc];            // +0x74
    Control control80;          // +0x80
    char pad8c[0x98 - 0x8c];
    unsigned char mode, shownMode;   // +0x98, +0x99
    void func_0044F6AC();
    void func_0044F4B0();
    void updateEntries();
};
typedef Owner::List List;
extern "C" bool func_0051E300(Entry*);
extern "C" void func_0012C85C(Owner*);
extern "C" void func_0012C790(Owner*);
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
void configure(Control* control, short limit, short current, Animation* animation)
{
    control->animation = animation;
    control->limit = limit;
    control->current = current;
    func_002313DC(control);
}
inline void Owner::updateEntries()
{
    for (Cursor cursor = begin(this); cursor != endOf(list); cursor.advance()) {
        Entry* entry = reinterpret_cast<Entry*>(cursor.node);
        if (func_0051E300(entry)) entry->update();
    }
    func_0012C85C(this);
}
void Owner::func_0044F6AC()
{
    updateEntries();
    if (!state && !pending) {
        if (mode != 9) {
            func_0044F4B0();
            pending = 1;
        }
        return;
    }
    if (mode == shownMode)
        return;
    if (mode == 9) {
        func_0012C790(this);
        return;
    }
    configure(&control80, control20.limit, 0, animation);
    func_0044F4B0();
    func_00231524(&control20);
    func_002317C0(fader, 1.0f);
}
