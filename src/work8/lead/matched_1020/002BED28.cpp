typedef unsigned char u8;
typedef unsigned short u16;

struct Flag16 {
    u16 value;
    Flag16() {}
    Flag16(u16 v) : value(v) {}
    void reset(u16 mask) { *this = Flag16((u16)(value & ~mask)); }
};

struct ControlParent {
    u8 pad0[0x16];
    Flag16 flags;
    void clearDecisionFlag();
};

class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* text) : string(text) {}
    virtual void assureTerminationImpl_() const;

private:
    const char* string;
};

extern char ro_006F5988[];
extern "C" void func_00532F70(void* self, const SafeString_006F5980& name,
                              unsigned, unsigned);

class TransitionObject {
public:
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
    virtual void onDecide();
    virtual void onCancel();

    void transition();

private:
    u8 pad4[0x10];
    ControlParent* parent;
    u8 pad18[0x5d - 0x18];
    u8 deciding;
    u8 transitioned;
};

void ControlParent::clearDecisionFlag()
{
    flags.reset(0x40);
}

void TransitionObject::transition()
{
    parent->clearDecisionFlag();

    if (deciding) {
        onDecide();
        func_00532F70(this, SafeString_006F5980("SE_S_DECIDE"), 0, 0);
        transitioned = 1;
    } else {
        onCancel();
        func_00532F70(this, SafeString_006F5980("SE_S_CANCEL"), 0, 0);
    }
}
