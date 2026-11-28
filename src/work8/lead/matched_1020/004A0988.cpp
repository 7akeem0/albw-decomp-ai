struct List {
    void* links[2];
    int count;
    int offset;
};
struct Owner {
    char prefix[4];
    List list;
    char unknown14[0x1c4 - 0x14];
    unsigned value;
};
struct Item {
    char prefix[0x20];
    Owner* owner;
    char unknown24[0x34 - 0x24];
    unsigned value;
};
extern "C" void func_0010F1DC(List*, void*);

extern "C" void func_004A0988(Owner* owner, Item* item)
{
    Item* node = item;
    List* list = &owner->list;
    func_0010F1DC(list, reinterpret_cast<char*>(node) + list->offset);
    ++list->count;
    node->owner = owner;
    node->value = owner->value;
}
