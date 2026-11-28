struct Resource;
struct Track {
    short mode, clip;
    float frame;
    Resource* resource;
    void func_002317C0(float rate);
};
static void setClip(Track* track, Resource* resource, short clip) {
    track->resource = resource;
    track->clip = clip;
}
struct Item {
    char pad0[0x20]; Track track;
    char pad2c[0x158-0x2c]; bool flag;
};
struct Entry {
    char pad0[0xc8]; char control[0xfc-0xc8]; Item* item;
};
struct State { char pad[4]; signed char current; void func_0066D544(int); };
struct Action {
    virtual void slot0();
    char pad04[0x1c-4]; Resource* resource;
    char pad20[0xf8-0x20]; Track track;
    char pad104[0x1a0-0x104]; State state;
    char pad1a5[0x1e4-0x1a5]; Entry* entries[3];
    char pad1f0[12]; unsigned value;
    char pad200[0x10]; int selection; unsigned index;
    char pad218[0x234-0x218]; bool reset;
    void func_00459BCC();
    void func_0045A090();
    void configure(float rate, short clip, short mode, Resource* resource);
    void func_00459280();
    Entry* entry() const {
        Entry* const* e = entries;
        if (index < 3) e += index;
        return *e;
    }
};
extern unsigned data_00713990[];
extern void* data_007142B0;
extern "C" void func_0066E58C(void*, int);
extern "C" void func_002DFB38(void*);
static void applyModeTuning(Action* a, const unsigned* tuning) {
    a->value = tuning[1];
    if (a->state.current == 0) a->state.func_0066D544(1);
    else if (a->state.current == 2) a->func_0045A090();
}
void Action::configure(float rate, short clip, short mode, Resource* resource) {
    Track& target = track;
    setClip(&target, resource, clip);
    target.mode = mode;
    target.func_002317C0(rate);
}
void Action::func_00459BCC() {
    applyModeTuning(this, data_00713990);
    configure(1.0f, 14, 0, resource);
    func_0066E58C(entry()->control, 4);
    func_00459280();
    selection = -1;
    func_002DFB38(data_007142B0);
    if (reset) {
        const unsigned& index = this->index;
        reset = 0;
        Entry* const* slot = entries;
        if (index < 3) slot += index;
        Item* item = (*slot)->item;
        item->flag = 0;
        item->track.mode = 2;
        item->track.func_002317C0(1.0f);
    }
}
