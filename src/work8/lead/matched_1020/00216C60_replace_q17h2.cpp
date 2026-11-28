#include "../../tmpl17/h2/matched/sm.h"
typedef float f32;
struct Owner0;
struct Vec3 { f32 x,y,z; Vec3(){} Vec3(f32 a,f32 b,f32 c):x(a),y(b),z(c){} void set(f32 a,f32 b,f32 c){x=a;y=b;z=c;} };
struct Timer { u32 cur,max; f32 rate; };
struct En { char p0[0x3d0]; Vec3 pos; Vec3 vel; s32 angle; char p3ec[0x8bc-0x3ec]; StateMgr<Owner0> state;
 char p8e0[0xa3c-0x8e0]; f32 a3c; char pa40[4]; Vec3 quad; char pa50[0xa64-0xa50]; s32 a64;
 char pa68[0xad0-0xa68]; Timer timer; Timer timer2;
 bool func_00521060(); bool func_002160F0(); void func_00215B90(f32); f32 func_0058AA40();
 void f();
};
void func_0051D27C(s32*,s32,s32);

inline bool test(En* e,const f32& a,const f32& b){return a<=b && e->func_00521060();}
void En::f(){
 f32 t=func_0058AA40();
 
 a3c=quad.x*t*t+quad.y*t+quad.z;
 if(test(this,a3c,pos.y))func_0051D27C(&angle,a64,0xe38e38e);
 else state.changeState(9);
}
template struct StateMgr<Owner0>;
