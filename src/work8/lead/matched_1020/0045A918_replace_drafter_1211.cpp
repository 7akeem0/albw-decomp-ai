struct Pane;
struct SafeText_006F5980 {
    virtual ~SafeText_006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeText_006F5980(const char* value) : text(value) {}
};
struct Resource {
    Pane* func_005229AC(const SafeText_006F5980&);
    void func_00167E04(Pane*, unsigned);
};

struct Track {
    short mode, clip;
    float frame;
    Resource* resource;
    void func_002317C0(float rate);

    void play(short index, Resource* layout, const float& rate)
    {
        resource = layout;
        clip = index;
        mode = 0;
        func_002317C0(rate);
    }
};

struct State {
    char reserved00[4];
    signed char current;
    void func_0066D544(int);
};

struct Entry {
    char reserved00[0xd];
    unsigned char active, pending;
    char reserved0f[0x1c - 0xf];
    Resource* layout;

    bool settledAt(unsigned char state) const
    {
        return active == state && pending == state;
    }
    void func_0012C718();
};

template <unsigned N>
struct EntryArray {
    Entry* entries[N];

    Entry* at(const unsigned& index) const
    {
        Entry* const* entry = entries;
        if (index < N)
            entry += index;
        return *entry;
    }
};

extern unsigned data_007139A0[];
extern void* data_007142B0;
extern "C" void func_002DFB38(void*);

struct Class_006F327C {
    virtual void slot0();
    char reserved04[0x1c - 4];
    Resource* resource;
    char reserved20[0xf8 - 0x20];
    Track track;
    char reserved104[0x128 - 0x104];
    Track alternate;
    char reserved134[0x1a0 - 0x134];
    State state;
    char reserved1a5[0x1c4 - 0x1a5];
    EntryArray<6> peers;
    Entry* first;
    Entry* second;
    EntryArray<3> choices;
    char reserved1f0[12];
    unsigned value;
    char reserved200[16];
    int selection;
    unsigned index;

    void func_0045A090();
    void func_00459280();
    void applyModeTuning(const unsigned* tuning);
    void func_0045A918();
};

inline void Class_006F327C::applyModeTuning(const unsigned* tuning)
{
    value = tuning[1];
    switch (state.current) {
    case 0:
        state.func_0066D544(1);
        break;
    case 2:
        func_0045A090();
        break;
    }

}

void Class_006F327C::func_0045A918()
{
    applyModeTuning(data_007139A0);

    resource->func_00167E04(((Pane*)(choices.at(index)->layout->func_005229AC("L_FileStateOne_00"))), 0);

    track.play(15, resource, 1.0f);
    alternate.play(28, resource, 1.0f);
    if (first->settledAt(3))
        first->func_0012C718();
    if (second->settledAt(3))
        second->func_0012C718();

    int slot = 0;
    do {
        if (peers.at(slot)->settledAt(3))
            peers.at(slot)->func_0012C718();
        ++slot;
    } while (slot < 6);

    if (peers.at(0)->settledAt(0))
        peers.at(0)->pending = 1;

    func_00459280();
    selection = -1;
    func_002DFB38(data_007142B0);
}

