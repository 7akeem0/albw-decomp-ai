#include "../../tmpl17/h2/matched/sm2.h"
extern "C" void func_004CDF40(void*, int, int);
extern void* data_0070B728;
struct Owner0;
struct Ctrl {
    char pad[0x20];
    StateMgr2<Owner0> m20;
    char pad2[0x79 - 0x20 - sizeof(StateMgr2<Owner0>)];
    unsigned char m79;
};
struct Cls {
    char pad[0x208];
    Ctrl* m208;
    void f();
};
void Cls::f() {
    func_004CDF40(data_0070B728, 0x384, 1);
    Ctrl* p = m208;
    p->m79 = 1;
    if (p->m20.current == 0) p->m20.changeState(1);
}
template struct StateMgr2<Owner0>;
