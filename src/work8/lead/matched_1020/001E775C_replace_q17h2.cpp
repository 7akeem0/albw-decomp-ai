#include "../../tmpl17/h2/matched/sm.h"
struct Owner0;
struct Global171 { char pad[0x44]; void* field; };
struct Own001E775C{u8 pad[0x788];StateMgr<Owner0> state;u8 gap[0x7b0-0x788-sizeof(StateMgr<Owner0>)];u8 sub[4];};
extern Global171*data_0070B728;
bool test(Global171*g,void*const&v){return g->field&&g->field==v;}
void f_001E775C(Own001E775C*p){if(!test(data_0070B728,p->sub))p->state.changeState(1);}
template struct StateMgr<Owner0>;
