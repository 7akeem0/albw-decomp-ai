#include "../../tmpl17/h2/matched/sm.h"
struct Owner0;
struct Vec3_24 { float x, y, z; };
struct Obj158C24{char pad[0x3d0];Vec3_24 pos,velocity;char pad3e8[0x8bc-0x3e8];StateMgr<Owner0> state;};
extern bool func_0058A8F0(Obj158C24*);
extern void func_00115C54(Vec3_24*,const Vec3_24*,const Vec3_24*);
extern "C" void func_00158C98(Obj158C24*p){if(func_0058A8F0(p))p->state.changeState(2);else{Vec3_24*d=&p->pos;func_00115C54(d,d,&p->velocity);}}
template struct StateMgr<Owner0>;
