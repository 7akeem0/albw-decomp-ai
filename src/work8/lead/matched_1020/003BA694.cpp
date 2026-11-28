struct FrameTrack {
    float current, previous, speed, end;
    bool finished() const {
        if (speed >= 0.0f) return current == end;
        return current <= 0.0f;
    }
};
struct Animation {
    char prefix[8];
    FrameTrack track;
    char reserved18[4];
    unsigned char looping;
};
struct Animations {
    char prefix[12];
    int count, capacity;
    Animation* data;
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
struct Sound { int func_004EA17C(const String_vt006F5980&, void*); };
extern Sound* data_00711F50;
struct Equipment { bool func_003840A0(int); };
struct Player {
    virtual bool isType(const void*) const;
    char prefix[0x8c0-4]; Equipment equipment;
    char pad8c1[0x8dc-0x8c1]; Animations* animations;
    bool func_00542D5C();
};
struct Callback {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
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
    virtual void func_003BA694(); // Primary slot 0x60.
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
    virtual void onEnd();
    char prefix[0x48-4]; Player* player;
    void func_003B1740();
};
void Callback::func_003BA694() {
    if (player->func_00542D5C()) {
        Animation& a = (*player->animations)[0];
        if (!a.looping && a.track.finished()) onEnd();
    }
    if (player->equipment.func_003840A0(15))
        data_00711F50->func_004EA17C("SE_PL_SLIDE", 0);
    func_003B1740();
}
