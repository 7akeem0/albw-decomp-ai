struct Track {
    char prefix[8];
    float frame;
    char pad[0x1a];
    bool dirty;
    void set(float value)
    {
        if (value != frame) {
            frame = value;
            dirty = true;
        }
    }
};
struct Animation {
    char prefix[0xc];
    unsigned count, capacity;
    Track *tracks;
};
inline Track &at(Animation &animation, int index)
{
    if ((unsigned)index < animation.count)
        return animation.tracks[index];
    return animation.tracks[0];
}

struct Panel {
    char prefix[8];
    void *layout;
    char pad[0x130];
    Animation *channels[5];
};
extern "C" void func_00168E9C(Animation *, void *, int);
extern "C" void func_004CEA18(void *, bool, int);

void func_004C8510(Panel *p, unsigned channel, int mode)
{
    switch (channel) {
    case 0: {
        float f;
        switch (mode) {
        case 1: f = 1; break;
        case 2: f = 2; break;
        default: f = 0; break;
        }
        at(*p->channels[0], 0).set(f);
        func_00168E9C(p->channels[0], p->layout, 0);
        break;
    }
    case 1: {
        bool visible = true;
        float f = 0;
        switch (mode) {
        case 0: visible = false; break;
        case 1: break;
        case 2: f = 1; break;
        }
        at(*p->channels[1], 0).set(f);
        func_004CEA18(p->layout, visible, 8);
        func_00168E9C(p->channels[1], p->layout, 0);
        break;
    }
    case 2: {
        bool visible = true;
        float f = 0;
        switch (mode) {
        case 0: visible = false; break;
        case 1: break;
        case 2: f = 1; break;
        }
        at(*p->channels[2], 0).set(f);
        func_004CEA18(p->layout, visible, 6);
        func_00168E9C(p->channels[2], p->layout, 0);
        break;
    }
    case 3: {
        float f = 0;
        switch (mode) {
        case 0: break;
        case 1: f = 1; break;
        case 2: f = 2; break;
        }
        at(*p->channels[3], 0).set(f);
        func_00168E9C(p->channels[3], p->layout, 0);
        break;
    }
    case 4: {
        float f = 0;
        switch (mode) {
        case 0: break;
        case 1: f = 1; break;
        }
        at(*p->channels[4], 0).set(f);
        func_00168E9C(p->channels[4], p->layout, 0);
        break;
    }
    }
}
