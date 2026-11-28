struct SlotIndex {
    int value;
    SlotIndex(int i) : value(i) {}
    operator int() const { return value; }
    SlotIndex& operator++() {
        ++value;
        return *this;
    }
};
struct Slot {
    char pre[5];
    signed char current;
    char rest[6];
};
struct Actor {
    char pre[0x42];
    unsigned short kind;
};
struct Control {
    char pre[0x614];
    Actor* actor;
    char toSlots[0x694 - 0x618];
    Slot slots[3];
    Slot* getSlot(int i) { return &slots[i]; }
    Slot* getSlotAt(int i) {
        Slot* base = slots;
        return base + i;
    }
    Slot* findSlot(int id);
};
inline Slot* Control::findSlot(int id) {
    for (SlotIndex i(0); i < 3; ++i)
        if (getSlot(i)->current == id)
            return getSlotAt(i);
    return 0;
}
extern "C" bool func_0052E8BC(Control* c) {
    if (c->findSlot(12) && c->actor->kind != 0x9c)
        return true;
    return false;
}
