struct Sub {
    char pad[0xd];
    signed char mode;
    unsigned char state;
    bool active() const { return mode == 3 && state == 3; }
    bool canClose() const { return mode == 1 || active(); }
    void close() { state = active() ? 4 : 2; }
};
extern "C" void func_0012C790(Sub* layout) {
    if (layout->canClose())
        layout->close();
    else if (layout->mode == 0 && layout->state == 1)
        layout->state = 0;
}
