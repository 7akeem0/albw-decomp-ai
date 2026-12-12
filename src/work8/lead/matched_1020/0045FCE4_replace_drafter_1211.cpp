struct SafeString_vt006F5980 {
    virtual ~SafeString_vt006F5980() {}
    virtual void checkTerminated() const;
    const char* text;
    SafeString_vt006F5980(const char* s) : text(s) {}
};

struct Class_0025B658;
extern "C" void func_0010A464(Class_0025B658*);
extern "C" void func_0025B84C(Class_0025B658*);

struct Class_0025B658 {
    unsigned storage[0x60 / sizeof(unsigned)];
    Class_0025B658() { func_0010A464(this); }
    ~Class_0025B658() { func_0025B84C(this); }
    void func_0025B760(float);
};

struct Shortcut {
    signed char item;
    unsigned char occupied;
};

struct ShortcutQueue {
    Shortcut* data;
    int capacity;
    int first;
    unsigned size;

    const Shortcut& at(int index) const {
        if (static_cast<unsigned>(index) >= size)
            return data[0];
        int slot = first + index;
        if (slot >= capacity)
            slot -= capacity;
        return data[slot];
    }
};

struct C_006F21D8 {
    char beforeShortcuts[0xc4];
    ShortcutQueue shortcuts;
    char beforeSelection[0x124 - 0xd4];
    signed char selection;

    bool func_00533078(const SafeString_vt006F5980&, Class_0025B658*);
};

extern "C" const float ro_006A6204[5];
extern "C" const char ro_006A6238[];

extern "C" void func_0045FCE4(C_006F21D8* self) {
    Class_0025B658 sound;
    if (self->func_00533078(SafeString_vt006F5980(ro_006A6238), &sound)) {
        int index = self->selection;
        signed char item = self->shortcuts.at(index).item;
        sound.func_0025B760(!self->shortcuts.at(index).occupied || item < 0 ? -5.0f : ro_006A6204[index % 5]);
    }
}

