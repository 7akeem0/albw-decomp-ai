struct Animation;
struct Control {
    short channel;
    short clip;
    float value;
    Animation* animation;
    void bind(float initial, short index, short mode, Animation* source);
};
extern "C" void func_00231448(Control*);
extern "C" void func_002317C0(Control*, float value);

struct TypeInfo;
struct Owner {
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    char prefix[0x1c - sizeof(void*)];
    Animation* animation;
    char beforeControl[0xc8 - 0x20];
    Control control;
    char beforeFlags[0x176 - 0xd4];
    unsigned char flags;

    void func_0043D5CC();
};

void Owner::func_0043D5CC() {
    if (((unsigned)flags << 29) >> 31 == 0) {
        func_00231448(&control);
        control.bind(1.0f, 5, 0, animation);
        flags |= 4;
    }
}

inline void Control::bind(float initial, short index, short mode, Animation* source) {
    animation = source;
    clip = index;
    channel = mode;
    func_002317C0(this, initial);
}
