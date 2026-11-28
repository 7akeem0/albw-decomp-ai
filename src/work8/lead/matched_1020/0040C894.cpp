struct Buffer {
    virtual bool prepare();
    virtual void func_0040C894();
    char prefix[0xc - 4];
    unsigned first, second, third, fourth;
    char beforeEntries[8];
    int* entries[4];
    char gap[0x28];
    unsigned char mode, count, active;
};

void Buffer::func_0040C894() {
    if (!active)
        return;
    active = 0;
    first = 0;
    second = 0;
    third = 0;
    fourth = 0;
    int channel = 0;
    for (unsigned char left = count; left > 0; --left, ++channel)
        entries[channel] = 0;
}
