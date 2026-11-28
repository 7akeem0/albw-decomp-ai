struct Child {
    char prefix[0xd];
    unsigned char first, second;
    bool idle() const { return first == 0 && second == 0; }
    bool active() const;
};
bool Child::active() const { return !idle(); }
void func_0012C790(Child*);
void func_001B6B38(Child*);
struct Owner {
    char prefix[0xf4];
    Child* child;
    void stop();
};
void Owner::stop() {
    if (child->active()) {
        func_0012C790(child);
        func_001B6B38(child);
    }
}
