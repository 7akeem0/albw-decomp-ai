extern void* func_0010E3C4(void*, const void*, unsigned);
struct Table {
    char prefix[0x108];
    int count, first, second, marker;
    char beforeData[0x170 - 0x118];
    unsigned char data[32];
    void func_004945FC(int, const unsigned char*, bool);
};
void Table::func_004945FC(int size, const unsigned char* source, bool scan) {
    if (size > 32)
        return;
    count = size;
    func_0010E3C4(data, source, size);
    first = -1;
    second = -1;
    if (scan) {
        for (int i = 0; i < size; ++i) {
            if (source[i] == 0x14)
                first = i;
            else if (source[i] == 0x18)
                second = i;
        }
    }
    marker = -1;
    for (int i = 0; i < size; ++i) {
        if (source[i] == 0xf) {
            marker = i;
            break;
        }
    }
}
