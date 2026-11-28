#include "../../tmpl17/h2/matched/sm.h"
struct Owner0;
struct Obj31C6{char pad[0x20];u8 node[0x30];StateMgr<Owner0> state;};
extern "C" void*data_0070B728;
extern "C" bool func_004CDDEC(void*,void*,bool);
void func_0031C6F4(Obj31C6*p){if(func_004CDDEC(data_0070B728,p->node,false))p->state.changeState(5);}
template struct StateMgr<Owner0>;
