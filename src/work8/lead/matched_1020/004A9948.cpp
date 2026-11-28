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
struct Item {
    char prefix[0x20];
    unsigned char group;
    char rest[0x40 - 0x21];
    Node node;
};
struct Groups {
    char prefix[0x10];
    List lists[15];
};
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
    node.owner = destination;
    func_0010F1DC(&destination->end, &node.link);
    ++destination->size;
}

extern "C" void func_004A9948(Groups* groups, Item* item, unsigned group)
{
    item->group = group;
    List* destination = groups->lists;
    if (group < 15)
        destination += group;
    Node& node = item->node;
    if (Node* linked = node.linked())
        detach(*linked);
    append(node, destination);
}

} // namespace GroupLists
