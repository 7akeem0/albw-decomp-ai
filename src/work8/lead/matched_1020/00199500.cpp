struct Animation;
struct Control {
    short channel;
    short clip;
    float value;
    Animation* animation;
    void bind(float initial, short mode, short index, Animation* source);
};
extern "C" void func_00231448(Control*);
extern "C" void func_002317C0(Control*, float value);

struct TypeInfo;
struct Owner {
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    char prefix[0x1c - sizeof(void*)];
    Animation* animation;
    char beforeControl[0x68 - 0x20];
    Control control;
    char beforeFlags[0x79 - 0x74];
    unsigned char flags;

    void func_00199500();
};

void Owner::func_00199500() {
    if (!(flags & 2)) {
        func_00231448(&control);
        control.bind(1.0f, 0, 3, animation);
        flags |= 2;
    }
}

inline void Control::bind(float initial, short mode, short index, Animation* source) {
    animation = source;
    clip = index;
    channel = mode;
    func_002317C0(this, initial);
}
