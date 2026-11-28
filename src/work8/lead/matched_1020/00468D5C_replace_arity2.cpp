struct Child {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};
struct Children {
    unsigned count, capacity;
    Child** data;
    Child* at(unsigned i) const { return i < count ? data[i] : 0; }
};
struct Actor { char prefix[0x148]; Children children; };
extern void func_0012C85C(Actor*);
extern bool func_0051E300(Child*);
void func_00468D5C(Actor* self) {
    func_0012C85C(self);
    for (int i = 0; i < 33; ++i) {
        Children* array = &self->children;
        Child* child = array->at(i);
        if (func_0051E300(child)) child->slot3();
    }
}
