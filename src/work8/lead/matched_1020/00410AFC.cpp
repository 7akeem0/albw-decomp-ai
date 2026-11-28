extern "C" int func_0056AE28(const void *);
extern "C" unsigned func_0056ADA8(const void *);
extern "C" bool func_0040E74C(void *, int, int);
extern "C" bool func_0040E6E8(void *, void *, unsigned, unsigned *);
extern "C" void func_0041361C(void *, void *);

bool func_00410AFC(char *file, void *destination, unsigned capacity)
{
    int position = func_0056AE28(file + 0x13c);
    unsigned size = func_0056ADA8(file + 0x13c);
    if (size > capacity)
        return false;

    bool sought = func_0040E74C(file + 0x11c, position, 0);
    unsigned streamState = (unsigned)file + 0x100;
    if (!sought) {
        *(int *)(file + 0x180) = *(int *)(streamState + 0x34);
        return false;
    }

    unsigned bytesRead = 0;
    if (!func_0040E6E8(file + 0x11c, destination, size, &bytesRead)) {
        *(int *)(file + 0x180) = *(int *)(streamState + 0x34);
        return false;
    }
    if (bytesRead != size)
        return false;

    func_0041361C(file + 0x13c, destination);
    return true;
}
