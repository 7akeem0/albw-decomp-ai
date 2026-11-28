extern "C" void* data_0070FB60;
extern "C" int func_00194BFC(int);
extern "C" unsigned func_0055696C(void*, int);
int func_00311E84(void) {
    int n = 0;
    for (int i = 0; i < 0xa; ++i) {
        int r = func_00194BFC(i);
        if (r == 1) continue;
        if (func_0055696C(data_0070FB60, r) >= 2) n++;
    }
    return n == 0 ? 1 : 0;
}
