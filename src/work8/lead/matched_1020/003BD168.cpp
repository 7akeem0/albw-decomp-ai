struct FrameTrack {
    float current, previous, speed, end;
    bool finished() const {
        if (speed >= 0.0f) return current == end;
        return current <= 0.0f;
    }
    bool crossed(float f) const {
        const float now = current, last = previous, limit = end;
        if (last <= now) return last < f && f <= now;
        if (limit <= last) return f <= now;
        return (last < f && f <= limit) || f <= now;
    }
};
struct Animation {
    char prefix[8];
    FrameTrack track;
    char reserved18[4];
    unsigned char looping;
};
static bool atEnd(const Animation& a) {
    return !a.looping && a.track.finished();
}
struct Animations {
    char prefix[12];
    int count, capacity;
    Animation* data;
    Animation& first() const { return (*this)[0]; }
    Animation& operator[](unsigned i) const {
        if (i < static_cast<unsigned>(count)) return data[i];
        return data[0];
    }
};
struct String_vt006F5980 {
    virtual ~String_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    String_vt006F5980(const char* s) : text(s) {}
};
struct Sound { int func_004EABB8(const String_vt006F5980&, void*); };
extern Sound* data_00711F50;
struct Listener {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void onEnd();
};
struct Controller;
struct Router {
    void* owner;
    Controller* current;
    bool func_003ABB24(int state, bool force);
};
extern "C" bool func_003B147C(Controller*, int, bool);
static void request(Router* r, int state) {
    if (r->func_003ABB24(state, true))
        func_003B147C(r->current, state, true);
}
struct Hammer { char reserved[12]; signed char level; };
struct Player {
    virtual bool isType(const void*) const;
    char pad04[0x8dc - 4]; Animations* animations;
    char pad8e0[0x93c-0x8e0]; Router* router;
    char pad940[0xbcc-0x940]; Listener* listener;
    char padbd0[0x101c-0xbd0]; Hammer hammer;
    Hammer* inventory() { return &hammer; }
};
struct State { void func_00669AEC(int); };
struct Controller {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5C();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6C();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7C();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8C();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void func_003BD168(); // Primary slot 0x9c.
    char pad04[0x48 - 4]; Player* owner;
    char pad4c[0x63-0x4c]; unsigned char active;
    char pad64[8]; State state;
};
void Controller::func_003BD168() {
    active = 0;
    Player* player = owner;
    if (atEnd(player->animations->first())) {
        if (player->listener) player->listener->onEnd();
        state.func_00669AEC(0);
        request(owner->router, 1);
    } else if (player->animations->first().track.crossed(20.0f)) {
        const Hammer* inventory = player->inventory();
        if (inventory->level >= 2)
            data_00711F50->func_004EABB8("SE_PL_Hammer_HIT_GROUND_Lv2", 0);
        else
            data_00711F50->func_004EABB8("SE_PL_Hammer_HIT_GROUND", 0);
    }
}
