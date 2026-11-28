// 003882C0: complete-object destructor of the class built by 00388254 (vptr 006E632C).
// Base: the class built by 0026ED38 / destroyed by 0026EEA8 (vptr 006D7880), inlined here.
struct Disposer_004A1520 {
    virtual ~Disposer_004A1520();
    unsigned char storage04[0x0c];
};
// Member classes with empty out-of-line destructors (armlink turns the calls into NOPs).
struct MemberA_005720CC { ~MemberA_005720CC(); unsigned char storage[0x58]; };
struct MemberB_00496674 { ~MemberB_00496674(); unsigned char storage[0x128]; };
struct MemberC_005720C8 { ~MemberC_005720C8(); unsigned char storage[0x64]; };
struct MemberD_00494100 { ~MemberD_00494100(); unsigned char storage[0xd4]; };
struct Base_006D7878 : Disposer_004A1520 {
    MemberA_005720CC a;      // +0x10
    MemberB_00496674 b;      // +0x68
    MemberC_005720C8 c;      // +0x190
    MemberD_00494100 d;      // +0x1f4
    unsigned char storage2c8[0x528 - 0x2c8];
    virtual ~Base_006D7878() {}
};
struct Part_004940D0 {
    unsigned char storage[0x2d4];
    ~Part_004940D0();
    void func_003E2E68();
};
struct Derived_006E6324 : Base_006D7878 {
    Part_004940D0 part;      // +0x528
    virtual ~Derived_006E6324();
};
Derived_006E6324::~Derived_006E6324() { part.func_003E2E68(); }
