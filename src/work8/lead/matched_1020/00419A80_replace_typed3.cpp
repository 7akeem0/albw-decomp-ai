struct Link { Link* previous; Link* next; };
struct List {
    int count;
    Link sentinel;
};

struct Item {
    char reserved0[0x40];
    int priority;
    char reserved44[0x58 - 0x44];
    Link link;
    void applyPriority();
};

struct Manager {
    int reserved0;
    List active;
    List pending;

};

extern "C" Link* func_00111EF0(List*, Link*);
extern "C" Link* func_00112364(List*, Link*, Link*);
extern "C" void func_0041998C(Manager*, Item*);
extern "C" void func_00414570(Item*);

static inline Item* itemOf(Link* link)
{
    return (Item*)((char*)link - 0x58);
}

struct Position { List* list; Link* link; };

static inline void removeAt(Position position)
{
    func_00111EF0(position.list, position.link);
}

static inline void insertAt(Position position, Link* link)
{
    func_00112364(position.list, position.link, link);
}

void updateManager(Manager* mgr, Item* item)
{
    Position cur = { &mgr->active, &item->link };
    removeAt(cur);
    Position pos = { &mgr->pending, &mgr->pending.sentinel };
    insertAt(pos, &item->link);
    func_0041998C(mgr, item);
    Link* node = &item->link;
    Link* end = &mgr->active.sentinel;
    while (node != end) {
        int priority = itemOf(node)->priority;
        if (priority <= 1)
            return;
        if (priority != 0x7FFF)
            func_00414570(itemOf(node));
        node = node->previous;
    }
}
