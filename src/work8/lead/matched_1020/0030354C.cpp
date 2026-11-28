typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct SoundManager;
struct Mixer;

struct GameSave {
    u8 pad0[0x2a];
    u16 field2A;
};

struct Counter {
    u32 current;
    u32 limit;
};

struct Control400 {
    u8 pad0[0x98];
    u32 state;
    u8 pad9C[0xcc - 0x9c];
    u32 handleCC;
    u32 fieldD0;
    u8 padD4[4];
    Counter counter;
    u8 padE0[4];
    u32 field4E4;
};

struct Actor {
    u8 pad0[0x2d7];
    u8 field2D7;
    u8 pad2D8[0x400 - 0x2d8];
    Control400 control;
};

extern SoundManager* data_00711F50;
extern GameSave data_00708C84;
extern Mixer* data_0070C8E0;

extern u32 func_004EAB38(SoundManager*, u32);
extern u32 func_00165E28(u32, u16);
extern u32 func_00581D60(Mixer*);

u32 func_0030354C(Actor* self)
{
    if (self->control.state == 15)
        func_004EAB38(data_00711F50, 0);

    if (self->control.state == 125) {
        u16 note = data_00708C84.field2A;
        func_00165E28(self->control.handleCC, note);
    }

    u32 value = func_00581D60(data_0070C8E0);
    if (self->control.field4E4 != value) {
        Counter counter = self->control.counter;
        if (counter.current < counter.limit) {
            value = counter.current + 1;
            self->control.counter.current = value;
        } else {
            self->field2D7 = 1;
            return 1;
        }
    }
    return value;
}
