struct Link { Link* previous; Link* next; };
struct List {
    int count;
    Link sentinel;
};
struct Owner { char prefix[0x10]; List list; };
struct Entry {
    unsigned field00;
    Link link;
    Owner* owner;
    char reserved[0x44 - 0x10];
    unsigned char flags;
};

extern "C" Link* func_00112364(List*, Link*, Link*);

struct Position { Link* link; List* list; };

static void setAttached(Entry& entry)
{
    entry.flags = (entry.flags & 0xef) | 0x10;
}

static void attachAfter(Position position, Owner* owner, Entry* entry)
{
    func_00112364(position.list, position.link, &entry->link);
    entry->owner = owner;
    setAttached(*entry);
}

extern "C" void func_003FFE34(Owner* owner, Entry* entry)
{
    Position pos = { owner->list.sentinel.previous, &owner->list };
    attachAfter(pos, owner, entry);
}
