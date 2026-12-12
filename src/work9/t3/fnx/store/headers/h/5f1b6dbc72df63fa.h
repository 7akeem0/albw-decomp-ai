// 0x41E61C
struct Base {
    virtual void a(); virtual void b(); virtual void c();
    virtual int d();
};
struct Sub {
    int a0;
    int a4;
    char pad0[0x20 - 8];
    short s20;
};
struct P {
    char pad[4];
    unsigned short m4;
    unsigned char m6;
    char pad2[0x1c - 7];
    Sub sub;
    unsigned char b24;
};
struct Cls {
    int m0;
    int m4;
    float m8;
    char pad1[0x20 - 0xc];
    float m20;
    Base* m24;
    P* m28;
    unsigned char m2C;
    void f();
};
