struct List { char links[8]; unsigned count; };
struct Link {
    Link *prev, *next;
    unsigned key;
    List* list;
    void func_0010F1F8();
    void detach() {
        if (list) {
            List* owner = list;
            list = 0;
            func_0010F1F8();
            --owner->count;
        }
    }
};
struct Entry {
    char prefix[0x40];
    Link first, second;
};
struct Manager {
    void func_004A9120(Entry*);
};
void Manager::func_004A9120(Entry* entry) {
    entry->second.detach();
    entry->first.detach();
}
