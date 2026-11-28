namespace ActorAction {

struct Random;
struct Actor {
    char prefix[0x935];
    unsigned char mode;
};

extern "C" Random* func_0058A7D4(Actor*);
extern "C" unsigned func_00111A64(Random*);
extern "C" void func_002B7634(Actor*);

static inline int bounded(Random* random, unsigned count)
{
    return int((static_cast<unsigned long long>(func_00111A64(random)) * count) >> 32);
}

struct Action {
    virtual void slot000();
    virtual void slot004();
    virtual void slot008();
    virtual void slot00c();
    virtual void slot010();
    virtual void slot014();
    virtual void slot018();
    virtual void slot01c();
    virtual void slot020();
    virtual void slot024();
    virtual void slot028();
    virtual void slot02c();
    virtual void slot030();
    virtual void slot034();
    virtual void slot038();
    virtual void slot03c();
    virtual void slot040();
    virtual void slot044();
    virtual void slot048();
    virtual void slot04c();
    virtual void slot050();
    virtual void slot054();
    virtual void slot058();
    virtual void slot05c();
    virtual void slot060();
    virtual void slot064();
    virtual void enter();
    virtual void slot06c();
    virtual void slot070();
    virtual void slot074();
    virtual void slot078();
    virtual void slot07c();
    virtual void slot080();
    virtual void slot084();
    virtual void slot088();
    virtual void slot08c();
    virtual void slot090();
    virtual void slot094();
    virtual void slot098();
    virtual void slot09c();
    virtual void slot0a0();
    virtual void slot0a4();
    virtual void slot0a8();
    virtual void slot0ac();
    virtual void slot0b0();
    virtual void slot0b4();
    virtual void slot0b8();
    virtual void slot0bc();
    virtual void slot0c0();
    virtual void slot0c4();
    virtual void slot0c8();
    virtual void slot0cc();
    virtual void slot0d0();
    virtual void slot0d4();
    virtual void slot0d8();
    virtual void slot0dc();
    virtual void slot0e0();
    virtual void slot0e4();
    virtual void slot0e8();
    virtual void slot0ec();
    virtual void slot0f0();
    virtual void slot0f4();
    virtual void slot0f8();
    virtual void slot0fc();
    virtual void prepareActor();
    virtual void slot104();
    virtual void slot108();
    virtual void slot10c();
    virtual void slot110();
    virtual void slot114();
    virtual void slot118();
    virtual void slot11c();
    virtual void slot120();
    virtual void slot124();
    virtual void slot128();
    virtual void slot12c();
    virtual void randomizeParameter();
    char prefix[0x48 - 4];
    Actor* actor;
    int timer;
};

void Action::enter()
{
    randomizeParameter();
    prepareActor();
    timer = 30 + bounded(func_0058A7D4(actor), 31);
    if (bounded(func_0058A7D4(actor), 101) <= 50) {
        actor->mode = 2;
        return;
    }
    Actor* target = actor;
    target->mode = 3;
    func_002B7634(target);
}

} // namespace ActorAction
