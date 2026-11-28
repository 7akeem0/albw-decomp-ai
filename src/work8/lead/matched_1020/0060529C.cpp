void* operator new(unsigned int) throw();
struct Angles { unsigned first, second, third, fourth; };
struct Owner;
struct Primary {
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
    virtual void slot28(); virtual void slot29(); virtual void slot30(); virtual void slot31();
    virtual void slot32(); virtual void slot33(); virtual void slot34(); virtual void slot35();
    virtual void slot36(); virtual void slot37(); virtual void slot38(); virtual void slot39();
    virtual void slot40(); virtual void slot41(); virtual void slot42(); virtual void slot43();
    char pad004[0x320 - 4];
};
struct Secondary { virtual void slot0(); };
struct Base_00339CC4 : Primary, Secondary {
    Base_00339CC4(Owner*, int, const void*, int);
    char pad324[0x938-0x324];
    Angles angles;
    char pad948[0x98c - 0x948];
};

extern "C" {
extern char data_0070E6A0[], bss_0077D158[];
void func_004C03B8(Base_00339CC4*, void*);
}
static void linkActor(Base_00339CC4* actor, void* descriptor)
{
    func_004C03B8(actor, descriptor);
}
struct Enemy_006D56B8 : Base_00339CC4 {

    Enemy_006D56B8(Owner* owner, const void* config) : Base_00339CC4(owner, 3, config, -1) {
        linkActor(this, bss_0077D158);
        angles.first = 0x038e38e0;
        angles.second = 0x0e38e380;
        angles.third = 0x00b60b60;
        angles.fourth = 0x02d82d80;
    }
};
extern "C" Enemy_006D56B8* func_0060529C(Owner* owner)
{
    return new Enemy_006D56B8(owner, data_0070E6A0);
}
