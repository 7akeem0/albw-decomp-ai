struct Setting;
struct Listener {
    virtual void change(Setting&, int);
};

extern "C" void func_0010961C(Setting*);
extern "C" void func_00109698(Setting*);

struct Setting {
    unsigned char pad000[0x44];
    int value;
    Listener* listener;

    void set(int next) {
        func_0010961C(this);
        if (listener)
            listener->change(*this, next);
        value = next;
        func_00109698(this);
    }
};

struct Settings {
    unsigned char pad000[0x20];
    Setting first;
    unsigned char pad06c[0x110 - 0x6c];
    Setting second;
    unsigned char pad15c[0x250 - 0x15c];
    Setting third;
};

extern "C" void func_0049A02C(Settings* self, bool enabled)
{
    if (enabled) {
        self->first.set(3);
        self->second.set(3);
        self->third.set(3);
    } else {
        self->first.set(0);
        self->second.set(0);
        self->third.set(0);
    }
}
