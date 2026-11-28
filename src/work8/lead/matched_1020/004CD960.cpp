typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

struct Node {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void fromShortList();
    virtual void v5();
    virtual void fromLongList();
    virtual void finish();
};

struct List {
    char pad0[8];
    s32 count;
    s32 adjustment;
};

struct Actor {
    char pad0[0x10];
    u8 calling;
    char pad11[3];
    List shortList;
    List longList;
    char pad34[0x44 - 0x34];
    Node* current;
};

extern "C" Node* func_0049F634(List*);
extern "C" Node* func_0049F688(List*);

extern "C" s32 func_004CD960(Actor* actor) {
    if (actor->current)
        return 0;

    Node* node = 0;
    if (actor->longList.count > 0) {
        List* list = &actor->longList;
        Node* raw = func_0049F634(list);
        node = raw;
        if (node)
            node = (Node*)((char*)node - list->adjustment);
        actor->current = node;
        node->fromLongList();
    } else if (actor->shortList.count > 0) {
        List* list = &actor->shortList;
        Node* raw = func_0049F688(list);
        node = raw;
        if (node)
            node = (Node*)((char*)node - list->adjustment);
        actor->current = node;
        node->fromShortList();
    } else {
        return 1;
    }

    node = actor->current;
    if (node) {
        actor->calling = 1;
        node->finish();
        actor->calling = 0;
    }
    return 1;
}
