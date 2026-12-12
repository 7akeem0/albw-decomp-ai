typedef unsigned int u32;

struct BitFlag32 {
    u32 v;
    bool has(u32 mask) const { return (v & mask) != 0; }
};

struct Action {
    char pad00[0xda];
    unsigned char pending;
    signed char result;

    void func_0030A578(int, int, int, int);
};

struct StateController;
struct StateControllerVtable {
    void* reserved[16];
    Action* (*v16)(StateController*);
};

struct StateController {
    const StateControllerVtable* vtable;
    Action* v16() { return vtable->v16(this); }
};

struct DisplayLabel {
    char storage[0x2e];

    void func_004994FC(const wchar_t* format, ...);
};

struct Frames5239 {
    char pad00[0x70];
    unsigned char active;
    char pad71[0x2b4 - 0x71];
    BitFlag32 flags;
    char pad2b8[0x2f5 - 0x2b8];
    unsigned char latch;
};

struct C_006A1B7C {
    char pad00[0x5e4];
    StateController* controller;
    char pad5e8[0x60c - 0x5e8];
    int currentFrame;
    DisplayLabel label;
    unsigned char suppressLabel;
};

struct ReadyState;

extern "C" {
    extern Frames5239* data_0070D858;
    extern ReadyState* data_007142C8;
    short func_00523910(Frames5239*);
    u32 func_00523C08(void*);
    void func_0017254C(Frames5239*);
    bool func_0058DCB8(ReadyState*);
}

extern "C" int func_001CFFF0(C_006A1B7C* self, int event, int, int)
{
    switch (event) {
    case 4:
        if (!self->controller->v16()->pending)
            self->controller->v16()->func_0030A578(0, 23, 0, 0);
        break;
    case 5:
        
        data_0070D858->latch = 0;
        if (data_0070D858->active) {
            if (!self->suppressLabel) {
                self->currentFrame = func_00523910(data_0070D858);
                self->label.func_004994FC(L"%02d", func_00523C08(data_0070D858));
            }
            func_0017254C(data_0070D858);
            return 0;
        }
        if (data_0070D858->flags.has(4))
            return 1;
        return 0;
    case 6:
        return func_0058DCB8(data_007142C8);
    case 7:
        if (!self->controller->v16()->pending)
            self->controller->v16()->func_0030A578(0, 41, 0, 0);
        break;
    default:
        return 1;
    }
    return self->controller->v16()->result;
}



