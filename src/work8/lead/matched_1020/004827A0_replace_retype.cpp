struct Timer { char d[0xc]; };
struct Link { char d[0xc]; };
struct Child;
extern void func_00231448(Timer*);
extern void func_00656CA4(Link*, int);
extern void func_001B6C04(struct Cls*);
struct BF16 {
    unsigned short v;
    BF16() {}
    BF16(unsigned short x) : v(x) {}
    void reset(unsigned short b) { *this = BF16(v & ~b); }
    void set(unsigned short b) { *this = BF16(v | b); }
};
struct Child { char pad[0x16]; BF16 mFlags; BF16& flags() { return mFlags; } };
struct Cls {
    char pad1[0x14];
    Child* mChild;
    char pad2[0x44 - 0x18];
    Timer mTimerA;
    Timer mTimerB;
    Timer mTimerC;
    Link mLink;
    char pad3[0xa8 - 0x74];
    unsigned char mActive;
    void f();
    void deactivate(Child* c);
};
void Cls::deactivate(Child* c) { mActive = 0; c->flags().reset(2); }
void Cls::f() {
    deactivate(mChild);
    func_00231448(&mTimerA);
    func_00231448(&mTimerB);
    func_00231448(&mTimerC);
    func_00656CA4(&mLink, 0);
    mChild->flags().set(0x40);
    func_001B6C04(this);
}
