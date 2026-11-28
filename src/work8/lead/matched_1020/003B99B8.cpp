struct Playback {
    char prefix[8];
    float frame;
    char gap[4];
    float rate, last;
    char state[4];
    unsigned char blocked;
    char remainder[0x28 - 0x1d];

    bool finished() const {
        if (blocked) return false;
        if (rate >= 0.0f) return frame == last;
        return frame <= 0.0f;
    }
};

struct PlaybackController {
    char prefix[0xc];
    unsigned count, capacity;
    Playback* entries;
    Playback& operator[](unsigned index) {
        if (index < count) return entries[index];
        return entries[0];
    }
};

struct Random {
    unsigned func_00111A64();
    int range(unsigned n) { return (static_cast<unsigned long long>(func_00111A64()) * n) >> 32; }
};
struct Actor {
    char prefix[0x8dc];
    PlaybackController* animation;
    char gap[0x936-0x8e0];
    unsigned char enabled;
    void setEnabled() { enabled = 1; }
    Random* func_0058A7D4();
};
struct Callback {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void request(int, bool);
    char prefix[0x48-4];
    Actor* actor;
    char gap[0x62-0x4c];
    unsigned char first, second;
    char beforeCount[0x90-0x64];
    short count;
    void func_003B99B8();
};
void Callback::func_003B99B8() {
    first = 0;
    second = 0;
    actor->setEnabled();
    count = 0;
    if ((*actor->animation)[0].finished()) {
        if (actor->func_0058A7D4()->range(101) <= 50)
            request(2, true);
        else
            request(1, true);
    }
}
