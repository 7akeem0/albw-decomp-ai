struct Buffer {
    char prefix[4];
    unsigned first, second, third, fourth;
    char beforeEntries[8];
    int* entries[4];
    char gap[0x28];
    unsigned char mode, count, active;
};

extern "C" void func_003DFF20(Buffer* p) {
    if (!p->active)
        return;
    p->active = 0;
    p->first = 0;
    p->second = 0;
    p->third = 0;
    p->fourth = 0;
    int channel = 0;
    for (unsigned char left = p->count; left > 0; --left, ++channel)
        p->entries[channel] = 0;
}
