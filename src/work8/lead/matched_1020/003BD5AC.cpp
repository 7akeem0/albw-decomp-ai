// Reconstructed from the game image. Member names describe their uses here.
struct Random {
    unsigned func_00111A64();

    unsigned below(unsigned bound)
    {
        return static_cast<unsigned>((static_cast<unsigned long long>(func_00111A64()) * bound) >> 32);
    }
};

struct ActionController {
    void func_003842C0(int action, int blend, bool enabled);
};

struct Actor {
    unsigned char unknown000[0x8c0];
    ActionController controller;

    void func_002B7508(int frames, bool cardinalDirections);
    Random* func_0058A7D4();

    ActionController& animation() { return controller; }
};

struct SoundOptions;

struct SoundName_006F5980 {
    const char* text;
    SoundName_006F5980(const char* value) : text(value) {}
    virtual void func_00688D9C() const;  // sole observed vtable entry
};
typedef SoundName_006F5980 SoundName;

struct SoundManager {
    int func_004EABB8(const SoundName& name, SoundOptions* options);
};

extern SoundManager* data_00711F50;

struct ShadowLinkState {
    virtual void slot000(); virtual void slot004(); virtual void slot008();
    virtual void slot00c(); virtual void slot010(); virtual void slot014();
    virtual void slot018(); virtual void slot01c(); virtual void slot020();
    virtual void slot024(); virtual void slot028(); virtual void slot02c();
    virtual void slot030(); virtual void slot034(); virtual void slot038();
    virtual void slot03c(); virtual void slot040(); virtual void slot044();
    virtual void slot048(); virtual void slot04c(); virtual void slot050();
    virtual void slot054(); virtual void slot058(); virtual void slot05c();
    virtual void slot060(); virtual void slot064(); virtual void slot068();
    virtual void slot06c(); virtual void slot070(); virtual void slot074();
    virtual void slot078(); virtual void slot07c(); virtual void slot080();
    virtual void slot084(); virtual void slot088(); virtual void slot08c();
    virtual void slot090(); virtual void slot094(); virtual void slot098();
    virtual void slot09c(); virtual void slot0a0(); virtual void slot0a4();
    virtual void slot0a8(); virtual void slot0ac(); virtual void slot0b0();
    virtual void slot0b4(); virtual void slot0b8(); virtual void slot0bc();
    virtual void slot0c0(); virtual void slot0c4(); virtual void slot0c8();
    virtual void slot0cc(); virtual void slot0d0(); virtual void slot0d4();
    virtual void enter(); virtual void slot0dc(); virtual void slot0e0();
    virtual void slot0e4(); virtual void slot0e8(); virtual void slot0ec();
    virtual void slot0f0(); virtual void slot0f4(); virtual void slot0f8();
    virtual void updateRodAnimation(); virtual void slot100(); virtual void slot104();
    virtual void slot108(); virtual void slot10c(); virtual void slot110();
    virtual void slot114(); virtual void slot118(); virtual void slot11c();
    virtual void slot120(); virtual void slot124(); virtual void slot128();
    virtual void slot12c(); virtual void resetTiming(); virtual void slot134();
    virtual bool changeState(int state, bool force);

    unsigned char unknown004[0x48 - 4];
    Actor* actor;
    unsigned char unknown04c[0x60 - 0x4c];
    unsigned short timer;
    unsigned char unknown062[0x6c - 0x62];
};

// Entry hook used by the matched slot-0xd8 siblings. The linker erases this call.
extern "C" void func_001E6CE8(ShadowLinkState* state);

struct EnemyShadowLinkStateHammer : ShadowLinkState {
    unsigned char stateManager[0x90 - 0x6c];
    unsigned short hammerTimer;

    virtual void enter();
};

void EnemyShadowLinkStateHammer::enter()
{
    func_001E6CE8(this);
    actor->func_002B7508(30, false);
    actor->animation().func_003842C0(0x24, 10, true);
    data_00711F50->func_004EABB8(SoundName("SE_PL_Hammer_SET"), 0);
    changeState(1, true);
    resetTiming();
    hammerTimer = 30 + actor->func_0058A7D4()->below(11);
}
