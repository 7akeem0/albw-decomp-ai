struct Node { Node *prev, *next; };
struct Entry { char prefix[0xe]; unsigned char mode; };
struct Iterator {
    char* entry;
    int offset;
    Iterator(char* object, int o) : entry(object), offset(o) {}
    void next() {
        Node* n = (Node*)(entry + offset);
        entry = (char*)n->next - offset;
    }
    bool same(const Iterator& peer) const { return entry == peer.entry; }
};
struct List {
    Node root;
    int count, offset;
    Iterator begin() const { return Iterator((char*)root.next - offset,offset); }
    Iterator end() {
        char* sentinel = reinterpret_cast<char*>(&root);
        sentinel -= offset;
        return Iterator(sentinel, offset);
    }
};
struct System;
struct Global { char prefix[0x1438]; unsigned char active; };
extern Global* data_0070B800;
extern System* data_00712468;
struct Actor {
    char prefix[0x48]; List list;
    char beforePart[0x9c-0x58]; char part[0xee-0x9c]; unsigned char enabled;
    void func_001B6DE0(); void func_004B964C();
    void func_004708EC();
};
extern void func_00231448(void*);
extern void func_0014A998(System*,int);
void Actor::func_004708EC() {
    func_001B6DE0();
    for (Iterator it = list.begin(); !it.same(list.end()); it.next()) {
        reinterpret_cast<Entry*>(it.entry)->mode = 0;
    }
    func_00231448(part);
    func_004B964C();
    if (!enabled) {
        func_0014A998(data_00712468, 0);
    }
    data_0070B800->active = 0;
}
