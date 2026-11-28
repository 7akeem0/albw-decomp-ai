inline void* operator new(unsigned, void* storage) { return storage; }
// The game's string vptr points at 006F5988, eight bytes into its table.
struct String_006F5980 {
    virtual ~String_006F5980() {}
    virtual void assure() const;
    const char* text;
    explicit String_006F5980(const char* s) : text(s) {}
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

struct Controller {
    void func_0036BE48();
    void func_0036C09C(int);
};
struct Actor {
    char prefix[0x468]; State state;
    char gap46c[0x48c - 0x46c]; Controller controller;
    char gap48d[0x68c - 0x48d]; Tracks* anim;
    char gap690[0x6a0 - 0x690]; float scale;
};
extern "C" void func_00150A84(Actor*, const Text&, int);
extern "C" void func_0065E774(State*, int);

extern "C" void func_00226A6C(Actor* a) {
    unsigned slot[sizeof(Text)/sizeof(unsigned)];
    a->controller.func_0036BE48();
    State& state = a->state;
    if (a->state.frame < 18) a->scale = a->state.frame * (1.0f / 18.0f);
    else if (a->state.frame == 18) a->scale = 1.0f;
    if (a->state.frame == 20) {
        Text* sound = new (slot) Text("SE_Togegoma_LAND");
        func_00150A84(a, *sound, 0);
        a->controller.func_0036C09C(2);
    }
    if (a->state.frame == 70) {
        Text* sound = new (slot) Text("SE_Togegoma_LAND");
        func_00150A84(a, *sound, 0);
        a->controller.func_0036C09C(2);
    }
    Track& e = (*a->anim)[0];
    if (!e.loop && e.ended()) func_0065E774(&state, 3);
}
