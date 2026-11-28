struct Counter {
    unsigned value;
    Counter(unsigned n) : value(n) {}
};
struct State {
    char prefix[0x460];
    Counter processed;
    unsigned values[3];
    unsigned m470;
    unsigned m474;
    unsigned m478;
    unsigned m47c;
    unsigned m480;
    char gap484[4];
    unsigned long long m488;
    char gap490[0x4e0 - 0x490];
    unsigned m4e0;
};

extern "C" void func_003F6FBC(State* p) {
    p->processed = Counter(0);
    p->m470 = 0;
    p->m478 = 0;
    p->m4e0 = 0;
    for (unsigned i = 0; i < 3; ++i)
        p->values[i] = 0;
    p->m47c = 0;
    p->m480 = 0;
    p->m488 = 0;
}
