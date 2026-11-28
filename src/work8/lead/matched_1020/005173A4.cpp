typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;

inline float clamp(float v, float lo, float hi) {
    if (v < lo)
        return lo;
    if (v > hi)
        return hi;
    return v;
}

struct Msg {
    u8 pad0[1];
    s8 kind;
};

struct Event {
    u8 pad0[0x2c];
    Msg* msg;
};

struct BitFlag32 {
    u32 v;
    void set(u32 m) { v |= m; }
};

struct Linked {
    u8 pad0[0x1c];
    u32 id;
    u8 pad20[0x34 - 0x20];
    float value;
    u8 pad38[0x3c - 0x38];
    BitFlag32 flags;
};

struct StateMgr;
extern "C" void func_0034C8F0(void* a, u32 b, Event* c);
extern "C" void func_0066BBD4(StateMgr* mgr, int state);

struct LinkRef {
    Linked* obj;
    u32 id;

};


struct Winder {
    u8 pad0[0x3a0];
    u32 key;
    u8 pad3a4[0xc7c - 0x3a4];
    void* channel;
    u8 pad_c80[0xc84 - 0xc80];
    LinkRef ref;
    u8 pad_c8c[0xcb8 - 0xc8c];
    StateMgr* stateMgr;
    u8 pad_cbc[0xcdc - 0xcbc];
    float level;
    u8 pad_ce0[0xce4 - 0xce0];
    u16 counter;
};

extern "C" u32 func_005173A4(Winder* self, Event* ev) {
    func_0034C8F0(self->channel, self->key, ev);
    if (ev->msg) {
        s8 kind = ev->msg->kind;
        if (kind == 11) {
            float v = self->level - 0.02f;
            self->level = v;
            v = clamp(v, 0.73f, 1.0f);
            self->level = v;
            LinkRef* r = &self->ref;
            Linked* o = r->obj;
            if (o && o->id == r->id) {
                o->value = v;
                o->flags.set(0x20);
            }

        } else if (kind == 2) {
            self->counter = 0;
            func_0066BBD4((StateMgr*)&self->stateMgr, 1);
            return 1;
        }
    }
    return 0;
}

