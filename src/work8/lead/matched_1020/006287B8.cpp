struct NpcRequestState {
    int targetAngle;                       // 0x818 in the actor
    unsigned char pad81c[0x854 - 0x81c];
    unsigned char requestId;
    unsigned char pad855[0x861 - 0x855];
    unsigned char requestEnabled;
};

struct NpcControl {
    virtual void slot00(); virtual void slot01(); virtual void slot02();
    virtual void slot03(); virtual void slot04(); virtual void slot05();
    virtual void slot06(); virtual void slot07(); virtual void slot08();
    virtual void slot09(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14();
    virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual void slot18(); virtual void slot19(); virtual void slot20();
    virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26();
    virtual void slot27(); virtual void slot28(); virtual void slot29();
    virtual void slot30(); virtual void slot31(); virtual void slot32();
    virtual void slot33(); virtual void slot34(); virtual void slot35();
    virtual void slot36(); virtual void slot37();
    virtual void finish();                 // 0x98
    virtual void slot39(); virtual void slot40(); virtual void slot41();
    virtual int getAngle();                // 0xa8
    virtual void request(int id, int option); // 0xac

    unsigned char pad004[0x818 - 4];
    NpcRequestState requestState;
};

static void requestConfiguredId(NpcControl& npc)
{
    npc.request(npc.requestState.requestId, -1);
}

struct Npc_006287B8 : NpcControl {
    void begin();
};

void Npc_006287B8::begin()
{
    const int angle = getAngle();
    NpcRequestState& state = requestState;
    state.targetAngle = angle;
    if (state.requestEnabled)
        requestConfiguredId(*this);
    finish();
}
