inline void* operator new(unsigned, void* storage) { return storage; }
// The game's string vptr points at 006F5988, eight bytes into its table.
struct String_006F5980 {
    virtual ~String_006F5980() {}
    virtual void assure() const;
    const char* text;
    explicit String_006F5980(const char* s) : text(s) {}
    const char* cstr() const { assure(); return text; }
};
typedef String_006F5980 Text;

struct Track {
    unsigned m0, m4;
    float frame;
    unsigned mC;
    float rate, endFrame;
    unsigned m18;
    unsigned char loop;
    char tail[0x28-0x1d];
    bool ended() const {
        bool end;
        if (rate >= 0.0f) end = frame == endFrame;
        else end = frame <= 0.0f;
        return end;
    }
};
struct Tracks {
    int pad[3], count, capacity;
    Track* data;
    Track& operator[](int i) { if ((unsigned)i < (unsigned)count) return data[i]; return data[0]; }
};
struct State { int frame; };
struct Actor { char pad[0x468]; State state; char gap[0x68c-0x46c]; Tracks* anim; };
extern "C" void func_00150A84(Actor*, const Text&, int);
extern "C" void func_0065E774(State*, int);
extern "C" void func_0022721C(Actor* a) {
    unsigned slot[sizeof(Text)/sizeof(unsigned)];
    if (a->state.frame == 20) {
        Text* sound = new (slot) Text("SE_Togegoma_PARTS_BOUND");
        func_00150A84(a, *sound, 0);
    }
    Track& e = (*a->anim)[0];
    if (!e.loop && e.ended())
        func_0065E774(&a->state, 4);
}
