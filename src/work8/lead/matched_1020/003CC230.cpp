typedef unsigned int u32;
extern u32 func_001139F8(void*);
u32* func_003CC230(u32* p, u32** out, void* a, u32 b) {
    *p++ = b >> 3;
    *p++ = 0x804f0238;
    *out = p;
    *p++ = 0;
    *p++ = func_001139F8(a) >> 3;
    *p++ = func_001139F8(p + 2) >> 3;
    *p++ = 1;
    return p;
}
