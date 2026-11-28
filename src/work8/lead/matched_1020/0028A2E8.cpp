struct Animation {
    unsigned m0, m4;
    float frame;
    unsigned mC;
    float speed, end;
    unsigned m18;
    unsigned char loop;
    char pad1d[0x26 - 0x1d];
    unsigned char m26;

    bool isEnd() const {
        bool ended;
        if (speed >= 0.0f) ended = frame == end;
        else ended = frame <= 0.0f;
        return ended;
    }
};

struct AnimArray {
    unsigned prefix[3];
    int count, capacity;
    Animation* items;
    Animation& operator[](int i) {
        if ((unsigned)i < (unsigned)count) return items[i];
        return items[0];
    }
};
struct Vec3 { float x, y, z; };
extern const Vec3 data_007A9260;
struct State { char data[0x24]; void func_00661708(signed char); };
struct Actor {
    char prefix[0x3d0];
    Vec3 position;
    char pad3dc[0x4f4 - 0x3dc];
    State state;
    char pad518[0x580 - 0x518];
    AnimArray* animations;
    void func_0028A2E8();
};
bool func_0014EEC8(Actor*, Vec3*, const Vec3&, unsigned, float);
void func_00115C54(Vec3*, const Vec3*, const Vec3*);
void func_00289F70(Actor*);

bool query(Actor* actor, Vec3& out, unsigned flags, float scale) {
    return func_0014EEC8(actor, &out, data_007A9260, flags, scale);
}

void Actor::func_0028A2E8() {
    Animation& a = (*animations)[0];
    if (!a.loop && a.isEnd())
        state.func_00661708(2);
    Vec3 offset = data_007A9260;
    if (query(this, offset, 0xddf, 0.1f)) {
        Vec3* dst = &position;
        func_00115C54(dst, dst, &offset);
    }
    func_00289F70(this);
}
