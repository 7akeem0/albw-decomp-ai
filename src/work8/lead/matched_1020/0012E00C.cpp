struct Child {
    char prefix[0xd];
    unsigned char first, second;
    bool idle() const { return first == 0 && second == 0; }
    bool active() const;
};
bool Child::active() const { return !idle(); }
struct Owner {
    char prefix[0x1844];
    Child* child;
};
extern "C" void func_0012E484(Owner*, Child*);
extern "C" void func_0012E00C(Owner* self) {
    Child* child = self->child;
    if (child && self->child->active()) func_0012E484(self, child);
}
