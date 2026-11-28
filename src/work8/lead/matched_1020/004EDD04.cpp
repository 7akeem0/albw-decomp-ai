struct List;
struct Node {
    Node *previous, *next;
    unsigned value;
    List* owner;
    void func_0010F1F8();
};
struct List { Node *first, *last; unsigned count; };
struct Disposer_dt004A1520 {
    virtual ~Disposer_dt004A1520();
    char pad[12];
};
struct EntryBase : Disposer_dt004A1520 {
    char pad10[0x20]; Node node; void* extra; bool active;
    
};
struct Entry_vt006ED878_dt004EDD04 : EntryBase {
    virtual int func_005896AC(void*,void*,void*);
    virtual int func_00589A8C(void*,void*);
    virtual ~Entry_vt006ED878_dt004EDD04();
};
void unlinkNode(Node* n, List* list) {
    if (list) {
        n->owner = 0;
        n->func_0010F1F8();
        --list->count;
    }
}
Entry_vt006ED878_dt004EDD04::~Entry_vt006ED878_dt004EDD04() {
    unlinkNode(&node, node.owner);
}
