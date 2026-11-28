struct AnimationElement {
    char reserved00[8];
    float frame;
    unsigned reserved0c;
    float rate, end;
    unsigned reserved18;
    unsigned char loop;
    bool finished() const {
        bool done;
        if (rate >= 0.0f) done = frame == end;
        else done = frame <= 0.0f;
        return done;
    }
};
struct AnimationArray {
    unsigned reserved00[3], count, capacity;
    AnimationElement* data;
    AnimationElement& operator[](unsigned index) {
        if (index < count) return data[index];
        return data[0];
    }
};
struct Controller {
    unsigned reserved;
    void* target;
    bool func_003ABB24(int, bool);
};
extern "C" void func_003B147C(void*, int, bool);
static inline void trigger(Controller* control, int index) {
    if (control->func_003ABB24(index, true))
        func_003B147C(control->target, index, true);
}

struct Position { float x, y, z; };
struct Action {
    char prefix[0x49];
    unsigned char busy, canMove;
    unsigned pending;
    bool ready() const;
};
struct Actor {
    char prefix[0x3dc]; Position position;
    char reserved3e8[0x8dc - 0x3e8]; AnimationArray* animations;
    char reserved8e0[0x93c - 0x8e0]; Controller* controller;
    char reserved940[0xa60 - 0x940]; float scale;
    char reserveda64[0xaf4 - 0xa64]; unsigned short mode;
    char reservedaf6[0xdb8 - 0xaf6]; Action action;
    bool func_00542D5C();
};
static void setMode(Actor*, unsigned short);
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
    virtual const unsigned* getState();
    char prefix[0x48 - 4]; Actor* actor;
    char reserved4c[0x90 - 0x4c]; Position position;
    void func_003BEE2C();
};
void Callback::func_003BEE2C() {
    setMode(actor, 2);
    if (actor->func_00542D5C())
        actor->scale = 2.0f;
    if (*getState() <= 5 && actor->action.canMove)
        actor->position = position;
    Actor* owner = actor;
    AnimationElement& animation = (*owner->animations)[0];
    if (!animation.loop && animation.finished() && owner->action.ready())
        trigger(owner->controller, 1);
}

static void setMode(Actor* actor, unsigned short mode) { actor->mode = mode; }
bool Action::ready() const { return !busy && !pending; }
