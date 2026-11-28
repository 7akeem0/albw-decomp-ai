namespace GroupLists {

struct Link {
    Link* prev;
    Link* next;
};
struct List {
    Link end;
    int size;
};
struct Node {
    Link link;
    void* payload;
    List* owner;
    Node* linked() { return owner ? this : 0; }
};
struct Header { char pad[0x10]; };
struct Item : Header, Node {};
struct Owner { char pad[0x10]; List list; };
extern "C" void func_0010F1F8(Link*);
extern "C" void func_0010F1DC(Link*, Link*);

static void detach(Node& node)
{
    List& old = *node.owner;
    node.owner = 0;
    func_0010F1F8(&node.link);
    --old.size;
}
static void append(Node& node, List* destination)
{
    if (Node* linked=node.linked()) detach(*linked);
    node.owner = destination;
    func_0010F1DC(&destination->end, &node.link);
    ++destination->size;
}

extern "C" void func_00689C48();
extern "C" void func_0049F500(List*, int, void(*)());
extern "C" void func_002C2F88(Owner* owner, Item* item) {
    List* destination = &owner->list;
    Node* node = item;
    append(*node, destination);
    func_0049F500(&owner->list, -8, func_00689C48);
}
}
