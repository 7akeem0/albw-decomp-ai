#include "../../weak2tmpl/units/sm.h"
struct Own_0066C9D0;

// 0044390C  from work7/ds5/f_0044390C.cpp
namespace k1 {
// 0x44390C
extern "C" unsigned int func_0034BB9C(void*);

extern void* data_007142C8;
struct Sub { char pad[0x48]; float m48; };
struct Out { char pad[0x338]; int m338; };
struct Cls {
    char pad0[0x74];
    char m74[1];
    char pad1[0x98 - 0x75];
    Sub* m98;
    Sub* m9c;
    void f();
};
void Cls::f() {
    unsigned int a = func_0034BB9C(m98);
    unsigned int b = func_0034BB9C(m9c);
    if (a & b) ((StateMgr<Own_0066C9D0>*)((char*)this + 0x74))->changeState(1);
    ((Out*)data_007142C8)->m338 = (int)m9c->m48;
}
}

// 0044395C  from work7/ds5/func_0044395C.cpp
namespace k2 {
// 0x44395C
extern "C" int func_00532C78(void*);
extern "C" void func_0012C718(void*);

struct Cls {
    char pad[0x74];
    char x74[0x64];
    unsigned char m0d8;
    void f();
};
void Cls::f() {
    if (func_00532C78((char*)this + 0xb8) != 0) return;
    if (m0d8 != 0) {
        func_0012C718(this);
        return;
    }
    ((StateMgr<Own_0066C9D0>*)((char*)this + 0x74))->changeState(2);
}
}
