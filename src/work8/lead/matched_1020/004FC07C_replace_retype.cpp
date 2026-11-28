typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;

struct NoThrowTag {};
void* operator new(unsigned int size, NoThrowTag) throw();

struct Req5C_ct002C11E8 {
    char _pad[0x5c];
    Req5C_ct002C11E8(u32 id, u32 arg, bool b);
};
void func_0016898C(void* owner, const Req5C_ct002C11E8& req);

struct BF16 {
    u16 v;
    BF16() {}
    BF16(u16 x) : v(x) {}
    void reset(u16 b) { *this = BF16(v & ~b); }
};

struct AnimEntry { u32 id; u32 m4; f32 m8; u32 mC; f32 m10; };
struct AnimArr {
    u32 pad[3];
    s32 mNum;
    s32 mMax;
    AnimEntry* mData;
    AnimEntry& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};

struct Status { char _pad[0x38]; BF16 f38; BF16& flags() { return f38; } };
struct Handler { virtual void request(u32 id, s32 arg); };

struct Obj4FC07C {
    char _pad[0x410];
    AnimArr* anims;
    u32 mode;
    char _pad2[0x510 - 0x418];
    Status* status;
    char _pad3[0x5a0 - 0x514];
    u32 state;
    char _pad4[0x655 - 0x5a4];
    u8 defaultArg;
    char _pad5[0x81c - 0x656];
    Handler* handler;
    char _pad6[0x82a - 0x820];
    u8 pending;
    bool play(u32 id, s32 arg, s32 force);
    bool start(u32 id, s32 arg, s32 force);
    u32 currentId() { return anims ? (*anims)[0].id : 0; }
    bool locked() { return (s32)(state << 20) < 0; }
};

bool Obj4FC07C::start(u32 id, s32 arg, s32 force) {
    if (force || !locked()) {
        if (arg < 0) arg = defaultArg;
        if (handler) {
            handler->request(id, arg);
        } else {
            func_0016898C(anims, Req5C_ct002C11E8(id, arg, false));
        }
        status->flags().reset(1);
        pending = 1;
        mode = 0;
        return true;
    }
    return false;
}

bool Obj4FC07C::play(u32 id, s32 arg, s32 force) {
    if (currentId() != id) return start(id, arg, force);
    if (force || !locked()) {
        status->flags().reset(1);
    }
    return false;
}
