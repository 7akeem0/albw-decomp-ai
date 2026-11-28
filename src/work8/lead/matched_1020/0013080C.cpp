struct Matrix44 {
    float elements[4][4];
};
struct Config {
    void assign(const Config&);
    unsigned header;
    unsigned char first, second;
    unsigned char padding[2];
    Matrix44 a, b;
    unsigned char enabled;
    unsigned word8c, word90, word94, word98, word9c, worda0, worda4, worda8, wordac;
};
struct Tail {
    unsigned x, y;
};
struct Full {
    Config core;
    Tail tail;
};
struct Live {
    char pad[0x68];
    Full config;
    char tail[0x2c8 - 0x68 - sizeof(Full)];
    unsigned flags;
};
struct Owner {
    char pad[0x28d0];
    Live* live;
};
extern "C" void func_00115224(Matrix44*, const Matrix44*);
void Config::assign(const Config& in) {
    first = in.first;
    second = in.second;
    func_00115224(&a, &in.a);
    Matrix44* dest = &b;
    func_00115224(dest, &in.b);
    enabled = in.enabled;
    word8c = in.word8c;
    word90 = in.word90;
    word94 = in.word94;
    word98 = in.word98;
    word9c = in.word9c;
    worda0 = in.worda0;
    worda4 = in.worda4;
    worda8 = in.worda8;
    wordac = in.wordac;
}
extern "C" void func_0013080C(Owner* p, const Full& in) {
    Live* live = p->live;
    Config& out = live->config.core;
    out.assign(in.core);
    Tail& target = live->config.tail;
    target.x = in.tail.x;
    target.y = in.tail.y;
    live->flags &= ~2u;
}
