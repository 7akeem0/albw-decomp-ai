#include "../../weak2tmpl/units/sm.h"
struct Own_00658604;

// 00162FDC  from work7/gpt16/func_00162FDC_nw.cpp
namespace k1 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Vec3 { f32 x,y,z; void setAdd(const Vec3&,const Vec3&); void setSub(const Vec3&,const Vec3&); };
// Address-based names denote recovered views, not original SDK names.
struct Actor150 {
    u8 pad0[0x3a0]; u32 m3a0;
    u8 pad3a4[0x70]; void* m414;
};
struct Table255 { u8 pad0[0x28]; u32 values[1]; };
struct Pair256 { u8 pad0[0x20]; f32 a,b; };
struct Param169 { u8 pad0[0x1c8]; void* m1c8; };
struct Actor169 { u8 pad0[0x2d0]; Param169* m2d0; u8 pad2d4[0x1b8]; void* m48c; void* m490; void* m494; };
struct CounterPair { u32 cur,max; void start(u32 n) { cur=0;max=n; } };
struct Obj171 { u8 pad0[0x2cc]; CounterPair timer; };
struct Vec4 { f32 x,y,z,w; };
struct Obj178 { u8 pad0[0x10]; Vec4 value; };
struct Obj17E { u8 pad0[0xbee]; u8 mbee; };
struct Obj197 { u8 pad0[0x498]; u8 m498; };
struct Obj230 { u8 pad0[0x2d4]; u8 m2d4,m2d5; };
struct Interp256 { u8 pad0[0x28]; u8 interp[0x18]; f32 m40; };
struct Holder256 { u8 pad0[0x18]; Interp256* m18; };
struct Sub151 { u8 pad0[0x64]; u8 value[0x3c]; u8 dirty; };
struct Holder151 { u8 pad0[0x1c]; Sub151* m1c; };
struct ActorMotion { u8 pad0[0x3dc]; Vec3 velocity; };
struct BitFlag { u32 v; void change(u32 mask,bool on) { if(on)v|=mask;else v&=~mask; } void set(u32 mask) { change(mask,true); } void reset(u32 mask) { change(mask,false); } };
struct Flags163 { u8 pad0[0x59c]; BitFlag flags,flags5a0; };
struct Model172 { u8 pad0[0x158]; f32 m158; void set(f32 v){m158=v;} };
struct Obj172 { u8 pad0[0x43c]; Model172* m43c; };
struct Obj189 { u8 pad0[0x2d7]; u8 m2d7; u8 pad2d8[0x224]; s32 m4fc; };
struct Obj19A { u8 pad0[0x14]; void* m14; };
struct CriticalSection { ~CriticalSection(); };
struct Obj1B8 { u8 pad0[0x50]; CriticalSection lock; ~Obj1B8(); };
struct Obj255 { u8 pad0[0x24]; u8 m24,m25; };
struct Model151 { u8 pad0[0x44]; u8 m44;void set(u8 n){m44=n;} };
struct Actor151 { u8 pad0[0x40c]; Model151* m40c; };
struct State171 { u8 pad0[0x70]; u8 m70; };
struct Obj184 { u8 pad0[0x9f9]; u8 m9f9; };
struct Obj1B0 { u8 pad0[0x910]; u8 m910; };
struct Sub1B9 { u8 pad0[0x14]; u32 a,b,c; void clear(){a=0;b=0;c=0;} };
struct Obj1B9 { u8 pad0[0x10]; Sub1B9 sub; };
struct Elem1BB { u8 data[32]; };
struct Obj1BB { u8 pad0[0x10]; Elem1BB* current; u8 pad14[0xd4]; u32 count; Elem1BB* data; };
struct Sub1C4 { u8 pad0[0x30]; u8 m30; };
struct Obj1C4 { u8 pad0[0x42c]; Sub1C4* m42c; };
struct Obj1CC { u8 pad0[0x990]; u8 m990; };
struct Virtual197 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void call(int); u8 pad4[0x4a8]; u8 m4ac; };
struct Obj244 { u8 pad0[0x989]; u8 m989; };
struct Obj24E { u8 pad0[0x704]; u32 m704; u8 m708; };
struct Obj258 { u8 pad0[0x40]; s32 m40; u32 m44; void* m48; };
struct Transform151 { u8 pad0[0x10]; Vec3 scale; Sub151* m1c; };
struct Obj166 { u8 pad0[0x108]; u8 sub[4]; };
struct Child16E { virtual void v0();virtual void v1();virtual void v2(); };
struct Obj16E { u8 pad0[0x3d0]; Child16E* child; };
struct Obj1721 { u8 pad0[0x2b8];u32 m2b8;u8 pad2bc[0x25];s8 m2e1,m2e2;u8 m2e3; };
struct Obj1724 { u8 pad0[0x35];u8 flags; };
struct Obj17D { u8 pad0[0x7c0];void* m7c0; };
struct Obj191 {u8 pad0[0x584];Holder151* m584;u8 pad588[8];f32 m590;};
struct Obj195 {u8 pad0[0x444];u32 m444;};
struct Obj1BC {u8 pad0[0x628];void* child;};
struct Obj1BD {u8 pad0[0x40c];u8 state[4];};
struct Obj1C0 {u8 pad0[4];u8 sub[0x2d3];u8 m2d7;};
struct Obj1C3 {u8 pad0[0x7c4];void* child;};
struct Child230 {virtual void v0();};
struct Obj2306 {u8 pad0[0x14];Child230* child;};
struct Obj230D {u8 pad[0x12c];u32 counter;u8 done;};
struct Obj2314 {u8 pad0[0x20];u8 interp[0x54];f32 m74;};
struct Obj2393 {u8 pad0[0xd0];void* child;};
struct Obj23C {u8 pad0[0x464];Vec3 value;};
struct Arg23C {u32 m0;Vec3 value;};
struct Obj253 {u8 pad0[0x3d0];Vec3 pos;u8 pad3dc[0x278];u8 sub654[0x30];u8 sub684[4];};
struct Obj2551 {u8 pad0[0x94];u32 entries[32];};
struct Obj2553 {u8 pad0[0x2c];u32 flag;};
struct Obj166C {u8 pad0[0xa4];u8 current,pending;};
struct BitFlag8{u8 v;void set(u8 n){v|=n;}};
struct Obj168 {u32 m0;Obj168* child;u8 pad8[0x68];BitFlag8 flags;};
struct Global171 {u8 pad0[0x44];void* field;};
struct Sub174 {u8 pad0[0x28];u16 id;};
struct Obj174 {u8 pad0[0x43c];Sub174* child;};
struct Obj1778 {u8 pad0[0x788];u8 state[4];};
struct Obj1A0 {u8 pad0[0x9d0];u8 state[4];};
struct Obj1A72 {u8 pad0[0x937];u8 m937;};
struct Arg1A99 {u8 pad0[0x20];u16 flags;};
struct Sub61 {u8 pad0[0x61];u8 flag;void set(u8 n){flag=n;} };
struct Obj1AE {u8 pad0[0x909];u8 m909;u8 pad90a[0x96];Sub61* m9a0;u8 pad9a4[0x3c];u8 m9e0;};
struct Obj1B03 {u8 pad0[0x90c];u8 state[4];};
struct Obj1B6B {u8 pad0[0x38];u32 state;s8 m3c;};
struct Flag16{u16 v;Flag16(){}Flag16(u16 n):v(n){}void reset(u16 n){*this=Flag16(v&~n);}};
struct Sub1B6D{u8 pad0[0x16];Flag16 flags;};
struct Obj1B6D{u8 pad0[0x14];Sub1B6D* child;u8 pad18[0x46];u8 m5e,m5f;};
struct Obj1C2D {u8 pad0[0x84c];u16 id;};
struct Word4 {s32 v;Word4(s32 n):v(n){}};
struct Obj21C {u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0xdb0];Word4 m1350;u8 pad1354[0x18];Word4 m136c;};
struct Obj21F {u8 pad0[0x8c4];u8 m8c4,m8c5;};
struct Obj21FF{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x624];u32 mA0C,mA10;};
struct Obj22FE{u8 pad0[0x250];s32 counter;};
struct Obj2313{u8 pad0[0x38];u8 state[0x24];u8 sub[4];};
struct Obj23A{u8 pad0[0x46c];u8 kind;u8 pad46d[0x17];u8 a,b;};
struct Obj248{u8 pad0[0x4b8];u8 flag;};
struct Obj2538{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x98];u8 flag;};
struct Obj2559{u8 pad0[0xfc];u8 a,b;};
struct Obj2588{u8 pad0[0x14];u8 sub[4];};
struct Model1511{u8 pad0[0x14];Vec3 value;};
struct Obj1511{Model1511* model;u8 pad4[0xc];Vec3 scale;Sub151* sub;};
struct Obj1533{u8 pad0[0x8fc];u32 m8fc;};
struct Obj15D{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x8c0];u8 sube60[4];};
struct Obj1639{u8 pad0[0x8bc];u32 state;s8 cur;u8 pad8c1[0x5f];u8 m920;};
struct Obj1726{u8 pad0[0x10];u8 buf[0x2a4];BitFlag flags;};
struct Obj180{u8 pad0[0x960];u8 state[4];};
struct Obj187{u8 pad0[0x4fc];s32 counter;};
struct Obj18C{u8 pad0[0x4f3];u8 flag;};
struct Timer3{u32 cur,max;f32 rate;void start(u32 n,u32 c=0){max=n;if(n)rate=1.0f/n;else rate=0;cur=c;}};
struct Obj197C{u8 pad0[0x440];Timer3 timer;};
struct Interp1994{u16 a,b;u32 m4;void* value;};
struct Obj1994{u8 pad0[0x1c];void* child;u8 pad20[0x24];Interp1994 interp;};
struct Obj1AA3{u8 pad0[0x904];s32 counter;};
struct Obj1AE9{u8 pad0[0x90c];u32 state;u8 pad910[0xc4];u32 m9d4;};
struct Obj1B08{u8 pad0[0x90c];u32 state;u8 pad910[0x10c];u32 mA1C;};
struct Obj1B0878{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x344];u32 m8e4;u8 pad8e8[0x21];u8 m909;u8 pad90a[0xae];const s32* ptr;};
struct Obj1B2A{u8 pad0[0x8bc];u32 state;u8 pad8c0[0x50];u8 flag;};
struct Obj1B48{u8 pad0[0x3e8];s32 angle;u8 pad3ec[0x568];s32 target;};
struct Obj1B6DE{u8 pad0[0x1c];void* child;};
struct Obj1CD{u8 pad0[0x410];Holder151* child;u8 pad414[0x58];u8 sub46c[4];};
struct Obj1CF{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0x158];void* child;};
struct Obj21F0{u8 pad0[0x8c0];u32 state;};
struct Obj22E9{u8 pad0[0xa7c];s32 counter;};
struct View2314{u16 type;s16 index;u32 m4;void* object;};
struct Obj2325{u8 pad0[0x18];BitFlag flags;void* child;};
struct Element2331{u32 words[0x1707];};
struct Obj2331{u8 pad0[0x10];Element2331 items[2];u8 index;};
struct FrameElem{u8 pad0[0x10];float frame;};
struct FrameArray{u8 pad0[0xc];s32 count,max;FrameElem* data;FrameElem&operator[](s32 n){if((u32)n<(u32)count)return data[n];return data[0];}};
struct Obj2427{u8 pad0[0x418];FrameArray* array;};
struct Obj2468{u8 pad0[0x368];Vec3 a;u8 pad374[0x5c];Vec3 b;};
struct Obj258C{u8 pad0[0xc];u8 sub[0x34];s32 m40;u8 pad44[0x20];u8 flag;};
struct Obj15112{u8 pad0[0x4f4];void* a;u8 pad4f8[0x54];void*b;};
struct Obj151B{u8 pad0[0x40c];u32 state;u8 pad410[0x20];s32 counter;};
struct ObjEnemy8BC{u8 pad0[0x8bc];u32 state;};
struct Obj15C6{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0xa70];u32 mE58;};
struct Obj17A4{u8 pad0[0x3a];u16 id;u8 limit,count;};
struct Obj1868{u8 pad0[0x9c6];u8 kind;};
struct Obj188F{u8 pad0[0x4f4];void*a;u8 pad4f8[0x34];void*b;};
struct Obj1910{u8 pad0[0x5a8];Timer3 timer;};
struct Obj1993{u8 pad0[0x20];u8 state[0x24];u8 a[0xc];u8 b[0x29];u8 flag;};
struct Obj19F6{u8 pad0[0x43c];void*child;u8 pad440[0xde8];u32 m1228,m122c;};
struct Arg1A05{u8 pad0[0x21];s8 kind;};
struct Obj1A44{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x508];f32 extra;};
struct Obj1BD2{u8 pad0[0x438];Timer3 timer;};
struct Obj1BF9{u8 pad0[0x498];u32 state;};
struct Obj1C2B{u8 pad0[0x78c];u8 flag;u8 pad78d[0xbf];u16 id;};
struct Child2228{u8 pad0[0xc];void*dead;u32 m10;u32*value;};
struct Obj2228{u8 pad0[0x1c];Child2228*child;};
struct Obj22B7{u8 pad0[0x968];u8 sub[4];};
struct Obj22FA{u8 pad0[0x250];u32 state;};
struct Obj31CB{u8 pad0[0x70];void*a;u32 m74;void*b;};
struct Store230D{u8 pad0[0x14];u32 value;};struct Global230D{u8 pad0[0x64];Store230D*child;};
struct Virtual230D{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual u32 value();};
struct Obj2520{u8 pad0[0x4f4];void*a;u8 pad4f8[0x28];void*b;};
struct Sub255D{u8 pad0[0x102];u16 count;};struct Child255D{u8 pad0[0x40c];Sub255D sub;};struct Owner255D{u8 pad0[0x10];Child255D*child;};
struct Obj257A{u8 pad0[0xc];u8 sub[0x59];u8 a,b;};
struct Obj15E2{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x378];u8 flag;u8 pad919[0x68b];f32 rate;u8 padfa8[0x10];u32 counter;};
struct Entry16B0{u8 pad0[8];Vec3 pos;u8 pad14[0x24];};struct Obj16B0{u8 pad0[0x284];Entry16B0 items[0x33];Entry16B0*at(u32 n){return n<0x33?&items[n]:&items[0];}};
struct Obj16E9{u8 pad0[0x3c0];s32 id;u8 pad3c4[0x3a];u8 flag;};
struct Obj172C{u8 pad0[0x430];Timer3 timer;u32 m43c;Model151*child;};
struct Obj173F{u8 pad0[0x418];u32 state;u8 flag;};
struct Obj173FF{u8 pad0[0x440];Timer3 timer;u32 m44c;u8 flag;};
struct Obj188B{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0xf8];Vec3 pos,velocity;u8 pad3e8[0x114];s32 counter;};
struct Obj1912{u8 pad0[0x4f8];u32 state;};
struct Obj197E{u8 pad0[0x43c];Sub61*child;Timer3 timer;};
struct Obj19B8{u8 pad0[0x440];Timer3 timer;u8 flag;};
struct Obj19BC{u8 pad0[0x41c];u32 state;};
struct Obj19C3{u8 pad0[0x344];void*child;};struct EffRet3{u32 a,b,c;};
struct Obj19DF{u8 pad0[0x8ec];f32 rate;};
struct Obj1B2A44{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x520];u32 value;};
struct Obj1C66{u8 pad0[0x414];s32 state;};
struct Model2252{u8 pad0[0x58];float a,b,c;};struct Obj2252{u8 pad0[0x598];Model2252*child;u8 pad59c[0xe9];u8 a;u8 pad686[0xc8];u8 b;};
struct Obj2272{u8 pad0[0x74a];u8 flag;};
struct Obj243E{u8 pad0[0x8ac];BitFlag flags;};struct Obj2483{u8 pad0[0x410];u32 state;s8 kind;};
struct Sub255C{u8 pad[0xf9];u8 a,b,c;};struct Child255C{u8 pad[0x40c];Sub255C sub;};struct Owner255C{u8 pad[0x10];Child255C*child;};
struct Obj257F{u8 pad0[0xc];u8 sub[0x59];u8 a,b,c;};
struct Obj1507{u8 pad0[0x39c];u8 sub[4];};struct Obj15ADD{u8 pad0[0x960];void*child;};struct Obj1738{u8 pad0[0x4bc];u8 flag;};
struct Global1747{u8 pad0[0x44];void*value;};struct Obj1756{u8 pad0[0x2e];u16 id;u8 pad30[0x400];void*child;};
struct Obj1874{u8 pad0[0x3a0];u32 id;u8 pad3a4[0x314];void*child;};
struct Obj187F:Obj188F{u8 pad530[0xa5];u8 flag;};
struct Arg1881{u8 pad0[8];u32 value;u8 padc[0x14];u16 flags;};
struct Obj1910E{u8 pad0[0x3d0];Vec3 pos,velocity;u8 pad3e8[0x1a0];u8 flag;u8 pad589[0x37];u8 sub[4];};
struct Obj195F{u8 pad0[0x24];u32 initial;u8 pad28[0x3c0];u32 angle;};
struct Obj197C18{u8 pad0[0x40c];u32 state;u8 pad410[0x30];CounterPair timer;};
struct Obj197EE{u8 pad0[0x438];Sub61*child;u32 m43c;Timer3 timer;};
struct Obj19FB{u8 pad0[0x3e0];f32 y;u8 pad3e4[0xde4];void*child;};
struct Obj1B30{u8 pad0[0x508];s16 counter;u8 pad50a[0x3b6];u8 kind;};struct Arg1B30{u8 pad0[0x24];u8 kind;};
struct Obj1BB7{u8 pad0[0x11c];BitFlag a[8];BitFlag b[8];};
struct Obj1BF6{u8 pad0[0x40c];void*child;u32 m410,m414;Model151*model;};
struct Obj1C47{u8 pad0[0x42c];void*child;u32 m430,m434;Model151*model;};
struct Obj1C45{u8 pad0[0x410];Timer3 timer;};
struct Obj1C1F{u8 pad0[0x41c];u32 state;u8 pad420[0x20];CounterPair timer;};
struct Obj1CCF:ActorMotion{u8 pad3e8[0x44];u16 id;};
struct Obj1CD0{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0x134];void*a;void*b;void set(u8 n){flag=n;}};
struct Obj1CD1{u8 pad0[0x425];u8 a,b;u8 pad427[5];u16 id;};
struct Obj21F7{u8 pad0[0x8c0];u32 state;u8 pad8c4[0x1a4];CounterPair timer;};
struct Obj224D{u8 pad0[0x594];void*a;u8 pad598[0x65];u8 flag;u8 pad5fe[0x9a];void*b;};
struct Obj225D{u8 pad0[0x468];s32 state;u8 pad46c[0x20];u8 sub[4];};
struct Obj229D{u8 pad0[0x8fc];u32 state;u8 pad900[0x170];CounterPair timer;};
struct Obj2476{u8 pad[0x434];void*child;u8 gap[0x10];Sub61*a,*b;};
struct Child2542{u8 pad;u8 kind;};struct Arg2542{u8 pad[0x2c];Child2542*child;};struct Obj2542{u8 pad[0x480];u8 flag;};
struct Obj2568{u8 pad[0x28];u8 interp[0x18];f32 a,b;};
struct Obj2582{u8 pad[0x60];u16 id;u8 gap[0xa];u8 flag;};struct Global2582{u8 pad[0x44];u32 value;};
struct Virtual1514{virtual bool call(void*);};struct Obj1514{u8 pad[0x410];Model151*model;u8 gap[8];Virtual1514*child;};
struct Obj1563:ActorMotion{u8 gap[0x528];f32 rate;};
struct Obj1573:ActorMotion{u8 gap[0x1b4];BitFlag flags;};
struct Obj15C5{u8 pad[0x2e];u16 id;};
struct Obj1633{u8 pad[0x8bc];u32 state;u8 gap[0x48];CounterPair timer;};
struct Child165F{u8 pad[0x10c];s32 value;};struct Global165F{u8 pad[0x18];Child165F*child;};
struct Virtual182E{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();virtual void v40();virtual void v41();virtual void v42();virtual void call(s32,s32);};struct Obj1946{u8 pad[0x4ce];s8 flag;};
struct Obj19E1{u8 pad[0x8e0];u32 value;u8 gap[8];f32 rate;};struct Obj1A93{u8 pad[0x8bc];u32 state;u8 gap[0x84];u32 value;};
struct Obj1AAF{u8 pad[0x904];u32 state;};struct Obj1AE8:ActorMotion{u8 gap[0x521];u8 flag;};
struct Obj1B23{u8 pad[0x8bc];u32 state;u8 kind;};struct Obj1B9A{u8 pad[0x418];u8 flag;u8 gap[0x63];void*child;};
struct Obj1BD0{u8 pad[0x40c];u32 state;u8 gap[0x28];CounterPair timer;};
struct Obj1BF7{u8 pad[0x414];u32 value;u8 gap[4];u8 sub[4];};
struct Obj1C1E{u8 pad[0x40c];void*child;u8 gap[0x3c];u8 flag;u8 gap44d[3];Model151*model;};
struct Obj1C21{u8 pad[0x440];Timer3 timer;u8 gap[4];Model151*model;};
struct Obj1C74{u8 pad[0x414];u32 state;u8 gap[0x20];CounterPair timer;};
struct Obj1C8D{u8 pad[0x40c];u32 state;u8 gap[0x94];CounterPair timer;};
struct Obj1BF98{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual s32 query(void*);u8 pad[0x4c8];u8 a,b;};
struct Obj21F8{u8 pad[0x8c0];u32 state;u8 gap[0x24];u8 sub[4];};struct Obj2209{u8 pad[0x8c5];u8 kind;u8 gap[0x1e];u8 other;};struct Obj224B{u8 pad[0x618];u32 id;u8 gap[0x138];u8 flag;};
struct Obj2319{u8 pad[0x4c];s32 state;u8 gap[0x31];u8 flag;};
struct Arg23D6{u8 pad[0x28];Vec3 pos;};struct Obj240F{u8 pad[0x3d0];Vec3 pos,velocity;};struct Obj2415{u8 pad[0x4c0];u32 state;};
struct Obj2428{u8 pad[0x43c];u32 state;u8 gap[0x20];CounterPair timer;};struct Obj24F1{u8 pad[0x480];u32 state;u8 gap[0x3c];CounterPair timer;};
struct Obj2507{u8 pad[0x491];u8 flag;u8 gap[3];s8 kind;u8 gap496[7];u8 done;};struct Obj2520C{u8 pad[0x500];s8 kind;};struct Obj2536{u8 pad[0x424];s8 kind;};
struct Sub2507{u8 pad[0x91];u8 flag;u8 gap[3];s8 kind;u8 gap496[7];u8 done;};struct Obj2507S{u8 pad[0x400];Sub2507 sub;};
struct Sub1539{u8 pad[0x2c];BitFlag flags;};struct Obj1539:ActorMotion{u8 gap[0x3c];Sub1539*child;u8 gap428[0x4e0];u32 value;};
struct Flag154C{u8 pad[4];u8 flag;};struct Obj154C{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x3a8];u32 state;};struct Arg158C{u8 pad[0x21];s8 kind;u8 gap;u8 variant;};
struct Sub154C{u8 pad[8];s16 count;u8 gap[6];Flag154C*child;s16 get()const{return count;}};struct Obj154CS{u8 pad[0x500];Sub154C sub;u8 gap[0x3a8];u32 state;s16 get()const;};
struct Entry15C2{u8 pad[0x10];f32 value;};struct Array15C2{u8 pad[0xc];u32 dead,m10;Entry15C2*value;};struct Child15C2{u8 pad[0x1c];Array15C2*child;};struct Obj15C2{u8 pad[0x960];Child15C2*child;};
struct Obj15CE{u8 pad[0x2e];u16 id;u8 gap[0x3ac];Vec3 velocity;u8 gap3e8[0x530];u8 a;u8 gap919[0x95];u8 b;};
struct Obj15D4{u8 pad[0x8bc];u32 state;u8 gap[0x5a0];u8 sub[4];};
struct Obj163B:ActorMotion{u8 gap[0x520];Timer3 timer;};
struct Virtual1661{virtual void call();};struct Obj1661{u8 pad[0x14];Virtual1661*child;u8 gap[0xe0];u8 a,b,c,d;};
struct Obj16E8{u8 pad[0x3c0];s32 id;u8 gap[0x34];f32 value;u8 gap3fc[2];u8 flag;};
struct Obj172C1{u8 pad[0x430];Timer3 timer;u8 gap[0xc];f32 a;u32 m44c;f32 b;};
struct Obj17A6{u8 pad[0x8ac];BitFlag flags;u8 gap[0xd4];u32 value;u8 counter;};
struct Obj1894{u8 pad[0x3e8];u32 value;u8 gap[0x114];u8 kind;u8 gap501[0x1b5];u8 a;u8 gap6b7[0x29];u8 b;};struct Obj1962{u8 pad[0x40c];void*a;u8 gap[8];void*b;u8 gap41c[0x28];u32 value;};
struct Obj19FB9{u8 pad[0x11d4];Timer3 timer;u8 gap[0x42];u8 flag;};struct Obj1A5F4{u8 pad[0x3d0];Vec3 pos;u8 gap[0x540];Vec3 saved;};
struct Obj1BD28{u8 pad[0x40c];u32 state;u8 gap[0x41];s8 flag;};struct Obj1CCE{u8 pad[0x3d0];Vec3 pos;u8 gap[0xf8];u32 state;};struct Obj1CD09{u8 pad[0x4f9];u8 index;};
struct Obj1CF00{u8 pad[0x43c];Timer3 timer;};struct FloatValue1CF{u8 pad[0x14];f32 value;};struct Array1CF{u8 pad[0xc];u32 dead,m10;FloatValue1CF*value;};struct Obj1CF04{u8 pad[0x434];Array1CF*child;u8 gap[0x10];f32 rate;};
struct Obj21F2{u8 pad[0x9f4];Sub61*child;u8 gap[0x54];f32 value;};struct Obj2227{u8 pad[0x1c];void*child;};
struct Obj22A2{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x3e8];u32 state;};struct Obj22E8{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x568];u32 state;};
struct Obj158C{u8 pad[0x3d0];Vec3 pos,velocity;u8 gap[0x4d4];u32 state;};struct Obj17B8{u8 pad[0x7b0];void*a;u8 gap[8];void*b;};struct Obj1816:ActorMotion{u8 gap[0x5ec];Timer3 timer;};struct Obj18C3{u8 pad[0x4ec];u8 flag;u8 gap[0x73];u8 sub[4];};
struct Obj1B684{u8 pad[0x14];void*child;u8 gap[0xe0];u8 a,b,c;};
struct Entry1B6A{u8 pad[0x35];u8 flag;u8 tail[2];};struct Array1B6A{u8 pad[8];u32 count;Entry1B6A*data;Entry1B6A&operator[](s32 i){if((u32)i<count)return data[i];return data[0];}};struct Obj1B6A{u8 pad[0x1c];Array1B6A*array;u8 gap[2];s16 index;};struct Obj1B6C{u8 pad[0x1c];Array1B6A*array;u8 gap[0xe];s16 index;};
struct Obj1C30{u8 pad[0x7b0];void*items[2];u8 gap[8];void*child;};struct Counter16{int v;Counter16(int n):v(n){}operator int()const{return v;}Counter16&operator++(){++v;return*this;}};struct Obj1C64{u8 pad[0x4b0];Timer3 timer;u32 mode;f32 value;};
struct Obj228C{u8 pad[0x324];u8 eff[0x28];u8 gap[0x468-0x34c];u32 state;u8 gap46c[0x2d0];u8 flag;};struct Obj22B4{u8 pad[0x8fc];u32 state;u8 gap[0x170];CounterPair timer;};struct Obj22CA{u8 pad[0x36];u16 id;u8 gap[0x8fc-0x38];u32 state;};struct Obj22F1{u8 pad[0xa58];u8 flag;u8 gap[3];CounterPair timer;u8 gapA64[0x18];u32 state;};
struct Global230D9{u8 pad[0x33e];Flag16 flags;};struct Obj23E0{u8 pad[0x788];u32 state;u8 gap[0x48];Obj257F*child;};struct Obj24F2{u8 pad[0x41c];u8 sub[4];u8 gap[0x90];void*child;};
struct Obj2521:ActorMotion{u8 gap[0x10c];void*a;u8 gap4f8[0x28];void*b;};struct Virtual2540{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void call(u32);};struct Obj2540{u8 pad[0x458];u32 value;u8 gap[0x2c];Virtual2540*a;void*b;u8 gap490[0x350];u8 flag;};struct Flags254E{u16 v;Flags254E(){}Flags254E(u16 n):v(n){}void set(u16 m){*this=Flags254E(v|m);}};struct Child254E{u8 pad[0x16];Flags254E flags;};struct Obj254E{u8 pad[0x14];Child254E*child;u8 gap[0x20];u8 timer[4];};struct Obj2571{u8 pad[0x1c];u32 value;u8 gap[8];u8 sub[4];u32 source;u8 gap30[0x14];u32 saved;};struct Result2571{u32 a,b;};
struct Child1512{u8 pad[0x88];Vec3 value;u8 gap[0xc];u8 flag;};struct OwnerPos{u8 pad[0x3d0];Vec3 pos;};struct Obj1512{OwnerPos*owner;Vec3 offset;u8 gap[0xc];Child1512*child;};struct Obj1537{u8 pad[0x910];s8 kind;};struct VecCtor16{f32 x,y,z;VecCtor16(){}VecCtor16(f32 a,f32 b,f32 c):x(a),y(b),z(c){}};struct Obj1566{u8 pad[0x464];VecCtor16 velocity,pos;u8 gap[0x904-0x47c];Vec3 source;};
struct Obj15CB{u8 pad[0x960];void*child;};struct Obj15E4:ActorMotion{u8 gap[0x4d4];u32 state;};
struct Manager16{u8 pad[0x3dbbc];u8 actors[16];};struct Obj1634{u8 pad[0x8f8];u32 id;u8 gap[0x24];u8 flag;};struct Frame169A{u8 pad[8];f32 value;u8 gap[0x1a];u8 dirty;};struct Array169A{u8 pad[0x14];Frame169A*frame;};struct Obj169A{u8 pad[0x28];Array169A*array;};struct Type16F7{u8 pad;s8 kind;};struct Arg16F7{u8 pad[0x2c];Type16F7*child;};struct Obj16F7{u8 pad[0x39];u8 a,b;};struct Obj1718{u8 pad[0x10];u32 values[9];u8 a;u8 gap;u8 b;};struct Obj17BD{u8 pad[0x3d0];Vec3 pos;u8 gap[0x498];u32 angle;u8 gap878[0xd];u8 flag;};struct Obj197B{u8 pad[0x40c];u32 state;u8 gap[0x30];CounterPair timer;u8 gap448[0x50];s8 kind;};
struct Ret8{u32 a,b;};struct Obj1A45{u8 pad[0x3e8];u32 angle;u8 gap[0x504];f32 rate;u32 spare;Word4 saved;};struct Obj1A94:ActorMotion{u8 gap[0x508];f32 rate;u8 gap8f4[0x2c];u32 count;};struct Obj1AE8B:ActorMotion{u8 gap[0x521];u8 flag;u8 gap90a[0x96];Sub61*child;};
struct Obj1B04:ActorMotion{u8 gap[0x1b4];BitFlag flags;u8 gap5a0[0x344];Word4 saved;u8 gap8e8[0x21];u8 flag;u8 gap90a[0xae];const s32*value;};struct Obj1B2E:ActorMotion{u8 gap[0x524];f32 rate;};struct Lock1B80{u8 pad[0x1c];Lock1B80();};struct Obj1B80{u32 a,b,c,d,e,f,g;u8 pad[0x30];Word4 zero;Lock1B80 lock;u8 x,y;Obj1B80();};struct Obj1CD02:ActorMotion{u8 gap[0x110];u8 flag;};
struct Model1E3F{u8 pad[0x80];u8 matrix[0x30];u8 gap[0xb4];BitFlag flags;};struct Obj1E3F{u8 pad[0x3d0];Vec3 pos;u8 gap[0xc];u32 angle;u8 gap3ec[0x8c];u32 other;Model1E3F*child;};struct Obj21CF:ActorMotion{u8 gap[0x114];u32 value;};struct Obj21F31{u8 pad[0x508];s16 count;u8 gap[0x3bb];u8 kind;u8 gap8c6[0x1a2];Timer3 timer;u8 gapA74[0x3c];s32 saved;};struct Owner2226{u8 pad[0x10];u8*owner;u32 spare;void*child;u8 gap[9];u8 flag;};
struct Req16{u8 pad[0x5c];Req16(u16,u32,bool);};struct Obj224C{u8 pad[0x5fd];u8 a;u8 gap[0x87];u8 b;u8 gap686[6];void*child;};struct Obj22AF{u8 pad[0x8fc];u32 state;u8 gap[0x170];CounterPair timer;u8 gapA78[0x293];u8 flag;};struct VecCopy16{f32 x,y,z;VecCopy16&operator=(const VecCopy16&o){x=o.x;y=o.y;z=o.z;return*this;}};struct Obj22B0{u8 pad[0x570];Vec3 saved;u8 gap[0x73c];VecCopy16 value;};struct Obj22FF{u8 pad[0xf8];u8 a,b,c;u8 gapfb[0x155];u32 state;u8 gap254[0x21];u8 flag;};
struct SafeString16{const char*ptr;SafeString16(const char*p):ptr(p){}virtual void assureTerminationImpl()const;};struct Strings258{u8 pad[0x20];const char*a,*b;};struct Audio258{u8 pad[0x68];u32 value;};struct State258{u8 pad[0x25];u8 kind;};struct Sub2589{u32 value,other,count;void set(u32 n){value=n;count=0;}};struct Obj2589{u8 pad[0x54];Sub2589 sub;};struct Global14FF{u8 pad[0xf9c];void*child;};struct Obj15151{u8 pad[0x2e];u16 id;u8 gap30[6];u16 other;u8 gap38[0x3d4];Model151*child;};struct Obj156FF{u8 pad[0x8bc];u32 state;u8 gap[0x16c];u32 mode;};
struct QueryGlobal16{s8 flag;u8 pad[7];f32 value;void*result;};struct Obj1657{u8 pad[0x8bc];u32 state;u8 gap[0x50];s8 flag;};struct Child1664{u8 pad[0x18];BitFlag flags;u8 gap1c[0x54];u8 kind;};struct Array1664{u8 pad[0x18];u32 count,max;Child1664**data;Child1664*at(u32 n){return n<count?data[n]:0;}};struct Obj1664:Array1664{u8 gap24[0x81];u8 flag;};struct Obj172C7{u8 pad[0x430];Timer3 timer;u32 extra;Model151*child;u32 unused,unused448;f32 rate,zero;};
struct Obj1A98:ActorMotion{u8 gap[0x55c];u32 count;};struct Obj1AAC:ActorMotion{u8 gap[0x51c];u32 count;};
struct Obj1BF9D{u8 pad[0x484];Model151*child;u8 gap[0xc];u8 flag;};
struct Obj1C0B{u8 pad[0x410];u8 flag;u8 gap[0x1f];void*first;u32 spare;Model151*second;};
struct Float1C60{u8 pad[0x154];f32 value;};struct Obj1C60{u8 pad[0x40c];Float1C60*first;void*second;};
struct NativeFlagByte16{u8 value;NativeFlagByte16();};struct Obj1E6A6{u8 pad[0x476];u8 flag;u8 gap;u8 receiver[0x184];u8 control[0x160];u8 resource[4];};
struct Obj20EC{u8 pad[0x8bc];u32 state;u8 gap[0xe0];CounterPair timer;u8 gap9a8[0x2f0];f32 rate;};
struct Obj21F848:ActorMotion{u8 gap[0x680];Timer3 timer;};
struct Obj22465{u8 pad[0x3d0];Vec3 pos;u8 gap[0x90];u8 flag;};struct Global22465{u8 pad[0x18];void*child;};
struct Obj242A{u8 pad[0x30];s16 frames;u8 gap[0x42e];Timer3 timer;};struct Obj243D{u8 pad[0x324];u8 control[4];};
struct Obj24B1{u8 pad[0x420];s8 kind;u8 gap[0x23];u32 count;};
struct Obj251F{u8 pad[0x3d0];Vec3 pos;u8 gap[0x120];s32 count;};struct Obj2528{u8 pad[0x4f4];Virtual2540*first;u8 gap[0x28];void*second;u8 gap524[0x4c];u32 value;u8 gap574[0x324];u8 flag;};
struct Obj257E{u8 pad[0x3c];u32 count;u8 gap[0x20];s16 state;};struct Handle2583{void*value;Handle2583(void*const*);~Handle2583();};struct Obj2583{u8 pad[0xc];void*child;};
struct Obj2591{u8 pad[0xc];void*child;u8 gap[0x5a];u8 flag;};
struct Obj15BA5{u8 pad[0x2e];u16 id;u8 gap[0x56c];BitFlag flags;};struct Arg15CE{u32 spare,value;};struct Obj15CE4{u8 pad[0xf68];Vec3 pos;u8 gap[0x1c];u32 saved,delta;};
struct Obj1639D:ActorMotion{u32 word;u8 gap[0x1b0];BitFlag flags;};struct Obj165F3{u8 pad[0xfb];u8 flag;};
struct Entry1682{u8 pad[0x10];Virtual2540*child;u8 gap[0x21];u8 flag;u8 tail[2];};struct Array1682{u8 pad[8];u32 count;Entry1682*data;Entry1682&operator[](u32 i){if(i<count)return data[i];return data[0];}};
struct Obj16E834{u8 pad[0x2e0];u32 state;u8 gap[0x114];f32 value;};struct Obj1770E{u8 pad[0x30];s16 frames;u8 gap[0x472];Timer3 timer;};
struct Obj19C53{u8 pad[0x2cc];u32 value;u8 gap[0x181];u8 active,done;u8 gap453;u8 request[4];};struct Obj1A454:Obj1639D{u8 gap5a0[0x350];f32 rate;};struct Obj1A82B:ActorMotion{u8 gap[0x4d4];u32 state;u8 gap8c0[0x28];CounterPair timer;};
struct Obj1B20E{u8 pad[0x829];u8 flag;u8 gap[0x92];u32 state;};struct Obj1B59D{u8 pad[8];Vec3 source;u8 gap[0x3bc];Vec3 pos;u8 gap3dc[0x4e0];u32 state;};
struct Obj1C215{u8 pad[0x40c];void*child;u8 gap[0x3c];u8 flag;};
struct AnimFrameC7{u8 pad[8];f32 current;u32 spare;f32 rate,end;u8 gap[0xe];u8 dirty;void set(f32 v){if(current!=v){current=v;dirty=1;}}};struct AnimArrayC7{u8 pad[0xc];s32 count;u32 spare;AnimFrameC7*data;AnimFrameC7&operator[](s32 i){if((u32)i<(u32)count)return data[i];return data[0];}};struct Obj1C7E9{u8 pad[0x42c];AnimArrayC7*anim;};
struct Obj1C7F7{u8 pad[0x30];s16 frames;u8 gap[0x422];Timer3 timer;};
struct Obj1CB93{u8 pad[0x7a0];void*resource;u8 gap7a4[0x9c];u32 handle,mode;};
struct Obj1CF38{u8 pad[0x40c];u32 state;u8 gap410[0x2c];CounterPair timer;};struct Obj20B93:ActorMotion{u8 gap3e8[0x5f0];u8 flag;u8 gap9d9[0x23b];u16 values[6];};
struct Obj21FB5{u8 pad[0x8c0];u32 state;u8 gap8c4[0x1a4];Timer3 timer;};struct Obj224C8{u8 pad[0x5fd];u8 a;u8 gap5fe[0x8e];void*child;u8 gap690[0xbf];u8 b;};
struct Obj22B03{u8 pad[0x8fc];u32 state;u8 gap900[0x170];CounterPair timer;u8 gapA78[0x23c];s32 count;};
struct Node2306{Node2306*prev,*next;};struct Entry2306{Entry2306*freeNext;Node2306 node;};struct List2306{Node2306 root;u32 count;Entry2306*free;};struct Obj2306F{u8 pad[0x34];List2306 list;};
struct Sub_002467EC{u8 pad[0x10];Model172*child;u8 gap14[0x24];u16 count;};struct Obj_002467EC{u8 pad[0x400];Sub_002467EC sub;};
struct Obj_0024AB18{u8 pad[0x24];u32 source;u8 gap28[0x3c0];u32 angle;u8 gap3ec[0x5c];u32 count;};struct Obj_00159BA8{u8 pad[0x8bc];u32 state;u8 gap8c0[0x9c];CounterPair timer;};
struct Child_0015C534{u8 pad[0xe2c];s8 kind;};struct Obj_001692F8{u8 pad[0x24];u32 count,capacity;void*data;u8 gap30[0x48];u32 value;u8 flag;};struct Arg_001692F8{u32 count,capacity;void*data;u8 gapc[0x48];u32 value;u8 flag;};
struct Child_0016B658{u8 pad[0x50];u8 flags;};struct Entry_0016B658{Child_0016B658*child;u8 gap4[0x13];u8 flag;u8 tail18[0x20];};struct Array_0016B658{Entry_0016B658 items[51];Entry_0016B658&operator[](u32 i){if(i<51)return items[i];return items[0];}};struct Obj_0016B658{u8 pad[0x284];Array_0016B658 array;u8 gapdac[0x1fa];u8 flag;};
struct Obj_0017A760{u8 pad[0x984];u32 mode;u8 gap988[8];u8 active;u8 gap991[0xf];u8 flag;};struct Obj_0017D38C{u8 pad[8];Vec3 source;u8 gap14[0x354];Vec3 a;u8 gap374[0x5c];Vec3 b;};
struct Obj_0017E274{u8 pad[0x3d0];Vec3 pos;u8 gap3dc[0x45c];f32 amount;u8 gap83c[0x15c];Vec3 saved;u8 gap9a4[0xa];u16 count;};
struct Obj_00181AD0{u8 pad[0x960];u32 state;u8 kind;u8 gap965[0x6f];CounterPair timer;u8 gap9dc[0xa0];Vec3 saved;};
struct Obj_00192F24{u8 pad[0x40c];void*first;u8 kind;u8 gap411[0x17];void*second;u8 gap42c[0x18];u8 flag;};

extern bool func_0058A8F0(ObjEnemy8BC*);
void f162FDC(ObjEnemy8BC*p){if(func_0058A8F0(p))((StateMgr<Own_00658604>*)(&p->state))->changeState(0);}
}

// 00163004  from work7/ds2/f_00163004.cpp
namespace k2 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef long long s64;
typedef float f32;
typedef double f64;
typedef unsigned long ulong;

struct BitFlag32 {
    u32 v;
    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u32 m) { change(m, true); }
    void reset(u32 m) { change(m, false); }
};

struct BitFlag16 {
    u16 v;
    void change(u16 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u16 m) { change(m, true); }
    void reset(u16 m) { change(m, false); }
};

extern s32 func_00588BF0(void*, int);
extern void func_00163DD4(void*, int);

extern void func_004FABDC(void*, int, int, int);

void func_00163004(void* self) {
    if (!func_00588BF0(self, 0)) return;
    func_00163DD4(self, 0);
    ((StateMgr<Own_00658604>*)((char*)self + 0x8bc))->changeState(8);
    func_004FABDC(self, 2, -1, 0);
}
}

// 00163130  from work8/nm3/v_1631.cpp
namespace k3 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef long long s64;
typedef float f32;
typedef double f64;
typedef unsigned long ulong;

struct BitFlag32 {
    u32 v;
    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u32 m) { change(m, true); }
    void reset(u32 m) { change(m, false); }
};

struct BitFlag16 {
    u16 v;
    void change(u16 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u16 m) { change(m, true); }
    void reset(u16 m) { change(m, false); }
};

extern bool func_0058A8F0(void*);
extern s32 func_00163DD4(void*, int);

extern void func_004FABDC(void*, int, int, int);

void func_00163130(void* self) {
    if (!func_0058A8F0(self)) return;
    if (func_00163DD4(self, 1) != 0) {
        ((StateMgr<Own_00658604>*)((char*)self + 0x8bc))->changeState(4);
        return;
    }
    ((StateMgr<Own_00658604>*)((char*)self + 0x8bc))->changeState(8);
    func_004FABDC(self, 2, 0, 0);
}
}

// 0016318C  from work8/sol2/session3/0016318C_nw.cpp
namespace k4 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef long long s64;
typedef float f32;
typedef double f64;
typedef unsigned long ulong;

struct BitFlag32 {
    u32 v;
    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u32 m) { change(m, true); }
    void reset(u32 m) { change(m, false); }
};

struct BitFlag16 {
    u16 v;
    void change(u16 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u16 m) { change(m, true); }
    void reset(u16 m) { change(m, false); }
};
extern void func_0051D2F4(s32*, s32, f32, s32, s32);
extern void func_0014FAFC(void*, s32, f32);
extern s32 func_0058A8F0(void*);
extern s32 func_004FB208(void*, int, int, int, int);

static void issue(void*self,int ok){if(ok)((StateMgr<Own_00658604>*)((char*)self+0x8bc))->changeState(0xb);else ((StateMgr<Own_00658604>*)((char*)self+0x8bc))->changeState(9);}
void func_0016318C(void* self) {
    func_0051D2F4((s32*)((char*)self + 0x3e8), *(s32*)((char*)self + 0x904), 0.1f, 0x2d82d82, 0x7fffffff);
    func_0014FAFC(self, *(s32*)((char*)self + 0x3e8), 0.05f);
    if (func_0058A8F0(self) != 0) {
        issue(self,func_004FB208(self,0,0,0,0)!=0);
    }
}
}

// 00163304  from work7/ds2/f_00163304.cpp
namespace k5 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef long long s64;
typedef float f32;
typedef double f64;
typedef unsigned long ulong;

struct BitFlag32 {
    u32 v;
    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u32 m) { change(m, true); }
    void reset(u32 m) { change(m, false); }
};

struct BitFlag16 {
    u16 v;
    void change(u16 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u16 m) { change(m, true); }
    void reset(u16 m) { change(m, false); }
};

extern bool func_0058A8F0(void*);
extern void func_004FABDC(void*, int, int, int);

extern void func_004FC218(void*, int, int, int);

void func_00163304(void* self) {
    if (func_0058A8F0(self)) func_004FABDC(self, 6, -1, 0);
    u32 a = *(u32*)((char*)self + 0x908);
    u32 b = *(u32*)((char*)self + 0x90c);
    if (a < b) {
        *(u32*)((char*)self + 0x908) = a + 1;
        return;
    }
    ((StateMgr<Own_00658604>*)((char*)self + 0x8bc))->changeState(3);
    func_004FC218(self, 5, 0, 0x7fff);
}
}

// 00163378  from work7/gpt16/func_00163378_nw.cpp
namespace k6 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Vec3 { f32 x,y,z; void setAdd(const Vec3&,const Vec3&); void setSub(const Vec3&,const Vec3&); };
// Address-based names denote recovered views, not original SDK names.
struct Actor150 {
    u8 pad0[0x3a0]; u32 m3a0;
    u8 pad3a4[0x70]; void* m414;
};
struct Table255 { u8 pad0[0x28]; u32 values[1]; };
struct Pair256 { u8 pad0[0x20]; f32 a,b; };
struct Param169 { u8 pad0[0x1c8]; void* m1c8; };
struct Actor169 { u8 pad0[0x2d0]; Param169* m2d0; u8 pad2d4[0x1b8]; void* m48c; void* m490; void* m494; };
struct CounterPair { u32 cur,max; void start(u32 n) { cur=0;max=n; } };
struct Obj171 { u8 pad0[0x2cc]; CounterPair timer; };
struct Vec4 { f32 x,y,z,w; };
struct Obj178 { u8 pad0[0x10]; Vec4 value; };
struct Obj17E { u8 pad0[0xbee]; u8 mbee; };
struct Obj197 { u8 pad0[0x498]; u8 m498; };
struct Obj230 { u8 pad0[0x2d4]; u8 m2d4,m2d5; };
struct Interp256 { u8 pad0[0x28]; u8 interp[0x18]; f32 m40; };
struct Holder256 { u8 pad0[0x18]; Interp256* m18; };
struct Sub151 { u8 pad0[0x64]; u8 value[0x3c]; u8 dirty; };
struct Holder151 { u8 pad0[0x1c]; Sub151* m1c; };
struct ActorMotion { u8 pad0[0x3dc]; Vec3 velocity; };
struct BitFlag { u32 v; void change(u32 mask,bool on) { if(on)v|=mask;else v&=~mask; } void set(u32 mask) { change(mask,true); } void reset(u32 mask) { change(mask,false); } };
struct Flags163 { u8 pad0[0x59c]; BitFlag flags,flags5a0; };
struct Model172 { u8 pad0[0x158]; f32 m158; void set(f32 v){m158=v;} };
struct Obj172 { u8 pad0[0x43c]; Model172* m43c; };
struct Obj189 { u8 pad0[0x2d7]; u8 m2d7; u8 pad2d8[0x224]; s32 m4fc; };
struct Obj19A { u8 pad0[0x14]; void* m14; };
struct CriticalSection { ~CriticalSection(); };
struct Obj1B8 { u8 pad0[0x50]; CriticalSection lock; ~Obj1B8(); };
struct Obj255 { u8 pad0[0x24]; u8 m24,m25; };
struct Model151 { u8 pad0[0x44]; u8 m44;void set(u8 n){m44=n;} };
struct Actor151 { u8 pad0[0x40c]; Model151* m40c; };
struct State171 { u8 pad0[0x70]; u8 m70; };
struct Obj184 { u8 pad0[0x9f9]; u8 m9f9; };
struct Obj1B0 { u8 pad0[0x910]; u8 m910; };
struct Sub1B9 { u8 pad0[0x14]; u32 a,b,c; void clear(){a=0;b=0;c=0;} };
struct Obj1B9 { u8 pad0[0x10]; Sub1B9 sub; };
struct Elem1BB { u8 data[32]; };
struct Obj1BB { u8 pad0[0x10]; Elem1BB* current; u8 pad14[0xd4]; u32 count; Elem1BB* data; };
struct Sub1C4 { u8 pad0[0x30]; u8 m30; };
struct Obj1C4 { u8 pad0[0x42c]; Sub1C4* m42c; };
struct Obj1CC { u8 pad0[0x990]; u8 m990; };
struct Virtual197 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void call(int); u8 pad4[0x4a8]; u8 m4ac; };
struct Obj244 { u8 pad0[0x989]; u8 m989; };
struct Obj24E { u8 pad0[0x704]; u32 m704; u8 m708; };
struct Obj258 { u8 pad0[0x40]; s32 m40; u32 m44; void* m48; };
struct Transform151 { u8 pad0[0x10]; Vec3 scale; Sub151* m1c; };
struct Obj166 { u8 pad0[0x108]; u8 sub[4]; };
struct Child16E { virtual void v0();virtual void v1();virtual void v2(); };
struct Obj16E { u8 pad0[0x3d0]; Child16E* child; };
struct Obj1721 { u8 pad0[0x2b8];u32 m2b8;u8 pad2bc[0x25];s8 m2e1,m2e2;u8 m2e3; };
struct Obj1724 { u8 pad0[0x35];u8 flags; };
struct Obj17D { u8 pad0[0x7c0];void* m7c0; };
struct Obj191 {u8 pad0[0x584];Holder151* m584;u8 pad588[8];f32 m590;};
struct Obj195 {u8 pad0[0x444];u32 m444;};
struct Obj1BC {u8 pad0[0x628];void* child;};
struct Obj1BD {u8 pad0[0x40c];u8 state[4];};
struct Obj1C0 {u8 pad0[4];u8 sub[0x2d3];u8 m2d7;};
struct Obj1C3 {u8 pad0[0x7c4];void* child;};
struct Child230 {virtual void v0();};
struct Obj2306 {u8 pad0[0x14];Child230* child;};
struct Obj230D {u8 pad[0x12c];u32 counter;u8 done;};
struct Obj2314 {u8 pad0[0x20];u8 interp[0x54];f32 m74;};
struct Obj2393 {u8 pad0[0xd0];void* child;};
struct Obj23C {u8 pad0[0x464];Vec3 value;};
struct Arg23C {u32 m0;Vec3 value;};
struct Obj253 {u8 pad0[0x3d0];Vec3 pos;u8 pad3dc[0x278];u8 sub654[0x30];u8 sub684[4];};
struct Obj2551 {u8 pad0[0x94];u32 entries[32];};
struct Obj2553 {u8 pad0[0x2c];u32 flag;};
struct Obj166C {u8 pad0[0xa4];u8 current,pending;};
struct BitFlag8{u8 v;void set(u8 n){v|=n;}};
struct Obj168 {u32 m0;Obj168* child;u8 pad8[0x68];BitFlag8 flags;};
struct Global171 {u8 pad0[0x44];void* field;};
struct Sub174 {u8 pad0[0x28];u16 id;};
struct Obj174 {u8 pad0[0x43c];Sub174* child;};
struct Obj1778 {u8 pad0[0x788];u8 state[4];};
struct Obj1A0 {u8 pad0[0x9d0];u8 state[4];};
struct Obj1A72 {u8 pad0[0x937];u8 m937;};
struct Arg1A99 {u8 pad0[0x20];u16 flags;};
struct Sub61 {u8 pad0[0x61];u8 flag;void set(u8 n){flag=n;} };
struct Obj1AE {u8 pad0[0x909];u8 m909;u8 pad90a[0x96];Sub61* m9a0;u8 pad9a4[0x3c];u8 m9e0;};
struct Obj1B03 {u8 pad0[0x90c];u8 state[4];};
struct Obj1B6B {u8 pad0[0x38];u32 state;s8 m3c;};
struct Flag16{u16 v;Flag16(){}Flag16(u16 n):v(n){}void reset(u16 n){*this=Flag16(v&~n);}};
struct Sub1B6D{u8 pad0[0x16];Flag16 flags;};
struct Obj1B6D{u8 pad0[0x14];Sub1B6D* child;u8 pad18[0x46];u8 m5e,m5f;};
struct Obj1C2D {u8 pad0[0x84c];u16 id;};
struct Word4 {s32 v;Word4(s32 n):v(n){}};
struct Obj21C {u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0xdb0];Word4 m1350;u8 pad1354[0x18];Word4 m136c;};
struct Obj21F {u8 pad0[0x8c4];u8 m8c4,m8c5;};
struct Obj21FF{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x624];u32 mA0C,mA10;};
struct Obj22FE{u8 pad0[0x250];s32 counter;};
struct Obj2313{u8 pad0[0x38];u8 state[0x24];u8 sub[4];};
struct Obj23A{u8 pad0[0x46c];u8 kind;u8 pad46d[0x17];u8 a,b;};
struct Obj248{u8 pad0[0x4b8];u8 flag;};
struct Obj2538{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x98];u8 flag;};
struct Obj2559{u8 pad0[0xfc];u8 a,b;};
struct Obj2588{u8 pad0[0x14];u8 sub[4];};
struct Model1511{u8 pad0[0x14];Vec3 value;};
struct Obj1511{Model1511* model;u8 pad4[0xc];Vec3 scale;Sub151* sub;};
struct Obj1533{u8 pad0[0x8fc];u32 m8fc;};
struct Obj15D{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x8c0];u8 sube60[4];};
struct Obj1639{u8 pad0[0x8bc];u32 state;s8 cur;u8 pad8c1[0x5f];u8 m920;};
struct Obj1726{u8 pad0[0x10];u8 buf[0x2a4];BitFlag flags;};
struct Obj180{u8 pad0[0x960];u8 state[4];};
struct Obj187{u8 pad0[0x4fc];s32 counter;};
struct Obj18C{u8 pad0[0x4f3];u8 flag;};
struct Timer3{u32 cur,max;f32 rate;void start(u32 n,u32 c=0){max=n;if(n)rate=1.0f/n;else rate=0;cur=c;}};
struct Obj197C{u8 pad0[0x440];Timer3 timer;};
struct Interp1994{u16 a,b;u32 m4;void* value;};
struct Obj1994{u8 pad0[0x1c];void* child;u8 pad20[0x24];Interp1994 interp;};
struct Obj1AA3{u8 pad0[0x904];s32 counter;};
struct Obj1AE9{u8 pad0[0x90c];u32 state;u8 pad910[0xc4];u32 m9d4;};
struct Obj1B08{u8 pad0[0x90c];u32 state;u8 pad910[0x10c];u32 mA1C;};
struct Obj1B0878{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x344];u32 m8e4;u8 pad8e8[0x21];u8 m909;u8 pad90a[0xae];const s32* ptr;};
struct Obj1B2A{u8 pad0[0x8bc];u32 state;u8 pad8c0[0x50];u8 flag;};
struct Obj1B48{u8 pad0[0x3e8];s32 angle;u8 pad3ec[0x568];s32 target;};
struct Obj1B6DE{u8 pad0[0x1c];void* child;};
struct Obj1CD{u8 pad0[0x410];Holder151* child;u8 pad414[0x58];u8 sub46c[4];};
struct Obj1CF{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0x158];void* child;};
struct Obj21F0{u8 pad0[0x8c0];u32 state;};
struct Obj22E9{u8 pad0[0xa7c];s32 counter;};
struct View2314{u16 type;s16 index;u32 m4;void* object;};
struct Obj2325{u8 pad0[0x18];BitFlag flags;void* child;};
struct Element2331{u32 words[0x1707];};
struct Obj2331{u8 pad0[0x10];Element2331 items[2];u8 index;};
struct FrameElem{u8 pad0[0x10];float frame;};
struct FrameArray{u8 pad0[0xc];s32 count,max;FrameElem* data;FrameElem&operator[](s32 n){if((u32)n<(u32)count)return data[n];return data[0];}};
struct Obj2427{u8 pad0[0x418];FrameArray* array;};
struct Obj2468{u8 pad0[0x368];Vec3 a;u8 pad374[0x5c];Vec3 b;};
struct Obj258C{u8 pad0[0xc];u8 sub[0x34];s32 m40;u8 pad44[0x20];u8 flag;};
struct Obj15112{u8 pad0[0x4f4];void* a;u8 pad4f8[0x54];void*b;};
struct Obj151B{u8 pad0[0x40c];u32 state;u8 pad410[0x20];s32 counter;};
struct ObjEnemy8BC{u8 pad0[0x8bc];u32 state;};
struct Obj15C6{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0xa70];u32 mE58;};
struct Obj17A4{u8 pad0[0x3a];u16 id;u8 limit,count;};
struct Obj1868{u8 pad0[0x9c6];u8 kind;};
struct Obj188F{u8 pad0[0x4f4];void*a;u8 pad4f8[0x34];void*b;};
struct Obj1910{u8 pad0[0x5a8];Timer3 timer;};
struct Obj1993{u8 pad0[0x20];u8 state[0x24];u8 a[0xc];u8 b[0x29];u8 flag;};
struct Obj19F6{u8 pad0[0x43c];void*child;u8 pad440[0xde8];u32 m1228,m122c;};
struct Arg1A05{u8 pad0[0x21];s8 kind;};
struct Obj1A44{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x508];f32 extra;};
struct Obj1BD2{u8 pad0[0x438];Timer3 timer;};
struct Obj1BF9{u8 pad0[0x498];u32 state;};
struct Obj1C2B{u8 pad0[0x78c];u8 flag;u8 pad78d[0xbf];u16 id;};
struct Child2228{u8 pad0[0xc];void*dead;u32 m10;u32*value;};
struct Obj2228{u8 pad0[0x1c];Child2228*child;};
struct Obj22B7{u8 pad0[0x968];u8 sub[4];};
struct Obj22FA{u8 pad0[0x250];u32 state;};
struct Obj31CB{u8 pad0[0x70];void*a;u32 m74;void*b;};
struct Store230D{u8 pad0[0x14];u32 value;};struct Global230D{u8 pad0[0x64];Store230D*child;};
struct Virtual230D{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual u32 value();};
struct Obj2520{u8 pad0[0x4f4];void*a;u8 pad4f8[0x28];void*b;};
struct Sub255D{u8 pad0[0x102];u16 count;};struct Child255D{u8 pad0[0x40c];Sub255D sub;};struct Owner255D{u8 pad0[0x10];Child255D*child;};
struct Obj257A{u8 pad0[0xc];u8 sub[0x59];u8 a,b;};
struct Obj15E2{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x378];u8 flag;u8 pad919[0x68b];f32 rate;u8 padfa8[0x10];u32 counter;};
struct Entry16B0{u8 pad0[8];Vec3 pos;u8 pad14[0x24];};struct Obj16B0{u8 pad0[0x284];Entry16B0 items[0x33];Entry16B0*at(u32 n){return n<0x33?&items[n]:&items[0];}};
struct Obj16E9{u8 pad0[0x3c0];s32 id;u8 pad3c4[0x3a];u8 flag;};
struct Obj172C{u8 pad0[0x430];Timer3 timer;u32 m43c;Model151*child;};
struct Obj173F{u8 pad0[0x418];u32 state;u8 flag;};
struct Obj173FF{u8 pad0[0x440];Timer3 timer;u32 m44c;u8 flag;};
struct Obj188B{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0xf8];Vec3 pos,velocity;u8 pad3e8[0x114];s32 counter;};
struct Obj1912{u8 pad0[0x4f8];u32 state;};
struct Obj197E{u8 pad0[0x43c];Sub61*child;Timer3 timer;};
struct Obj19B8{u8 pad0[0x440];Timer3 timer;u8 flag;};
struct Obj19BC{u8 pad0[0x41c];u32 state;};
struct Obj19C3{u8 pad0[0x344];void*child;};struct EffRet3{u32 a,b,c;};
struct Obj19DF{u8 pad0[0x8ec];f32 rate;};
struct Obj1B2A44{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x520];u32 value;};
struct Obj1C66{u8 pad0[0x414];s32 state;};
struct Model2252{u8 pad0[0x58];float a,b,c;};struct Obj2252{u8 pad0[0x598];Model2252*child;u8 pad59c[0xe9];u8 a;u8 pad686[0xc8];u8 b;};
struct Obj2272{u8 pad0[0x74a];u8 flag;};
struct Obj243E{u8 pad0[0x8ac];BitFlag flags;};struct Obj2483{u8 pad0[0x410];u32 state;s8 kind;};
struct Sub255C{u8 pad[0xf9];u8 a,b,c;};struct Child255C{u8 pad[0x40c];Sub255C sub;};struct Owner255C{u8 pad[0x10];Child255C*child;};
struct Obj257F{u8 pad0[0xc];u8 sub[0x59];u8 a,b,c;};
struct Obj1507{u8 pad0[0x39c];u8 sub[4];};struct Obj15ADD{u8 pad0[0x960];void*child;};struct Obj1738{u8 pad0[0x4bc];u8 flag;};
struct Global1747{u8 pad0[0x44];void*value;};struct Obj1756{u8 pad0[0x2e];u16 id;u8 pad30[0x400];void*child;};
struct Obj1874{u8 pad0[0x3a0];u32 id;u8 pad3a4[0x314];void*child;};
struct Obj187F:Obj188F{u8 pad530[0xa5];u8 flag;};
struct Arg1881{u8 pad0[8];u32 value;u8 padc[0x14];u16 flags;};
struct Obj1910E{u8 pad0[0x3d0];Vec3 pos,velocity;u8 pad3e8[0x1a0];u8 flag;u8 pad589[0x37];u8 sub[4];};
struct Obj195F{u8 pad0[0x24];u32 initial;u8 pad28[0x3c0];u32 angle;};
struct Obj197C18{u8 pad0[0x40c];u32 state;u8 pad410[0x30];CounterPair timer;};
struct Obj197EE{u8 pad0[0x438];Sub61*child;u32 m43c;Timer3 timer;};
struct Obj19FB{u8 pad0[0x3e0];f32 y;u8 pad3e4[0xde4];void*child;};
struct Obj1B30{u8 pad0[0x508];s16 counter;u8 pad50a[0x3b6];u8 kind;};struct Arg1B30{u8 pad0[0x24];u8 kind;};
struct Obj1BB7{u8 pad0[0x11c];BitFlag a[8];BitFlag b[8];};
struct Obj1BF6{u8 pad0[0x40c];void*child;u32 m410,m414;Model151*model;};
struct Obj1C47{u8 pad0[0x42c];void*child;u32 m430,m434;Model151*model;};
struct Obj1C45{u8 pad0[0x410];Timer3 timer;};
struct Obj1C1F{u8 pad0[0x41c];u32 state;u8 pad420[0x20];CounterPair timer;};
struct Obj1CCF:ActorMotion{u8 pad3e8[0x44];u16 id;};
struct Obj1CD0{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0x134];void*a;void*b;void set(u8 n){flag=n;}};
struct Obj1CD1{u8 pad0[0x425];u8 a,b;u8 pad427[5];u16 id;};
struct Obj21F7{u8 pad0[0x8c0];u32 state;u8 pad8c4[0x1a4];CounterPair timer;};
struct Obj224D{u8 pad0[0x594];void*a;u8 pad598[0x65];u8 flag;u8 pad5fe[0x9a];void*b;};
struct Obj225D{u8 pad0[0x468];s32 state;u8 pad46c[0x20];u8 sub[4];};
struct Obj229D{u8 pad0[0x8fc];u32 state;u8 pad900[0x170];CounterPair timer;};
struct Obj2476{u8 pad[0x434];void*child;u8 gap[0x10];Sub61*a,*b;};
struct Child2542{u8 pad;u8 kind;};struct Arg2542{u8 pad[0x2c];Child2542*child;};struct Obj2542{u8 pad[0x480];u8 flag;};
struct Obj2568{u8 pad[0x28];u8 interp[0x18];f32 a,b;};
struct Obj2582{u8 pad[0x60];u16 id;u8 gap[0xa];u8 flag;};struct Global2582{u8 pad[0x44];u32 value;};
struct Virtual1514{virtual bool call(void*);};struct Obj1514{u8 pad[0x410];Model151*model;u8 gap[8];Virtual1514*child;};
struct Obj1563:ActorMotion{u8 gap[0x528];f32 rate;};
struct Obj1573:ActorMotion{u8 gap[0x1b4];BitFlag flags;};
struct Obj15C5{u8 pad[0x2e];u16 id;};
struct Obj1633{u8 pad[0x8bc];u32 state;u8 gap[0x48];CounterPair timer;};
struct Child165F{u8 pad[0x10c];s32 value;};struct Global165F{u8 pad[0x18];Child165F*child;};
struct Virtual182E{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();virtual void v40();virtual void v41();virtual void v42();virtual void call(s32,s32);};struct Obj1946{u8 pad[0x4ce];s8 flag;};
struct Obj19E1{u8 pad[0x8e0];u32 value;u8 gap[8];f32 rate;};struct Obj1A93{u8 pad[0x8bc];u32 state;u8 gap[0x84];u32 value;};
struct Obj1AAF{u8 pad[0x904];u32 state;};struct Obj1AE8:ActorMotion{u8 gap[0x521];u8 flag;};
struct Obj1B23{u8 pad[0x8bc];u32 state;u8 kind;};struct Obj1B9A{u8 pad[0x418];u8 flag;u8 gap[0x63];void*child;};
struct Obj1BD0{u8 pad[0x40c];u32 state;u8 gap[0x28];CounterPair timer;};
struct Obj1BF7{u8 pad[0x414];u32 value;u8 gap[4];u8 sub[4];};
struct Obj1C1E{u8 pad[0x40c];void*child;u8 gap[0x3c];u8 flag;u8 gap44d[3];Model151*model;};
struct Obj1C21{u8 pad[0x440];Timer3 timer;u8 gap[4];Model151*model;};
struct Obj1C74{u8 pad[0x414];u32 state;u8 gap[0x20];CounterPair timer;};
struct Obj1C8D{u8 pad[0x40c];u32 state;u8 gap[0x94];CounterPair timer;};
struct Obj1BF98{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual s32 query(void*);u8 pad[0x4c8];u8 a,b;};
struct Obj21F8{u8 pad[0x8c0];u32 state;u8 gap[0x24];u8 sub[4];};struct Obj2209{u8 pad[0x8c5];u8 kind;u8 gap[0x1e];u8 other;};struct Obj224B{u8 pad[0x618];u32 id;u8 gap[0x138];u8 flag;};
struct Obj2319{u8 pad[0x4c];s32 state;u8 gap[0x31];u8 flag;};
struct Arg23D6{u8 pad[0x28];Vec3 pos;};struct Obj240F{u8 pad[0x3d0];Vec3 pos,velocity;};struct Obj2415{u8 pad[0x4c0];u32 state;};
struct Obj2428{u8 pad[0x43c];u32 state;u8 gap[0x20];CounterPair timer;};struct Obj24F1{u8 pad[0x480];u32 state;u8 gap[0x3c];CounterPair timer;};
struct Obj2507{u8 pad[0x491];u8 flag;u8 gap[3];s8 kind;u8 gap496[7];u8 done;};struct Obj2520C{u8 pad[0x500];s8 kind;};struct Obj2536{u8 pad[0x424];s8 kind;};
struct Sub2507{u8 pad[0x91];u8 flag;u8 gap[3];s8 kind;u8 gap496[7];u8 done;};struct Obj2507S{u8 pad[0x400];Sub2507 sub;};
struct Sub1539{u8 pad[0x2c];BitFlag flags;};struct Obj1539:ActorMotion{u8 gap[0x3c];Sub1539*child;u8 gap428[0x4e0];u32 value;};
struct Flag154C{u8 pad[4];u8 flag;};struct Obj154C{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x3a8];u32 state;};struct Arg158C{u8 pad[0x21];s8 kind;u8 gap;u8 variant;};
struct Sub154C{u8 pad[8];s16 count;u8 gap[6];Flag154C*child;s16 get()const{return count;}};struct Obj154CS{u8 pad[0x500];Sub154C sub;u8 gap[0x3a8];u32 state;s16 get()const;};
struct Entry15C2{u8 pad[0x10];f32 value;};struct Array15C2{u8 pad[0xc];u32 dead,m10;Entry15C2*value;};struct Child15C2{u8 pad[0x1c];Array15C2*child;};struct Obj15C2{u8 pad[0x960];Child15C2*child;};
struct Obj15CE{u8 pad[0x2e];u16 id;u8 gap[0x3ac];Vec3 velocity;u8 gap3e8[0x530];u8 a;u8 gap919[0x95];u8 b;};
struct Obj15D4{u8 pad[0x8bc];u32 state;u8 gap[0x5a0];u8 sub[4];};
struct Obj163B:ActorMotion{u8 gap[0x520];Timer3 timer;};
struct Virtual1661{virtual void call();};struct Obj1661{u8 pad[0x14];Virtual1661*child;u8 gap[0xe0];u8 a,b,c,d;};
struct Obj16E8{u8 pad[0x3c0];s32 id;u8 gap[0x34];f32 value;u8 gap3fc[2];u8 flag;};
struct Obj172C1{u8 pad[0x430];Timer3 timer;u8 gap[0xc];f32 a;u32 m44c;f32 b;};
struct Obj17A6{u8 pad[0x8ac];BitFlag flags;u8 gap[0xd4];u32 value;u8 counter;};
struct Obj1894{u8 pad[0x3e8];u32 value;u8 gap[0x114];u8 kind;u8 gap501[0x1b5];u8 a;u8 gap6b7[0x29];u8 b;};struct Obj1962{u8 pad[0x40c];void*a;u8 gap[8];void*b;u8 gap41c[0x28];u32 value;};
struct Obj19FB9{u8 pad[0x11d4];Timer3 timer;u8 gap[0x42];u8 flag;};struct Obj1A5F4{u8 pad[0x3d0];Vec3 pos;u8 gap[0x540];Vec3 saved;};
struct Obj1BD28{u8 pad[0x40c];u32 state;u8 gap[0x41];s8 flag;};struct Obj1CCE{u8 pad[0x3d0];Vec3 pos;u8 gap[0xf8];u32 state;};struct Obj1CD09{u8 pad[0x4f9];u8 index;};
struct Obj1CF00{u8 pad[0x43c];Timer3 timer;};struct FloatValue1CF{u8 pad[0x14];f32 value;};struct Array1CF{u8 pad[0xc];u32 dead,m10;FloatValue1CF*value;};struct Obj1CF04{u8 pad[0x434];Array1CF*child;u8 gap[0x10];f32 rate;};
struct Obj21F2{u8 pad[0x9f4];Sub61*child;u8 gap[0x54];f32 value;};struct Obj2227{u8 pad[0x1c];void*child;};
struct Obj22A2{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x3e8];u32 state;};struct Obj22E8{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x568];u32 state;};
struct Obj158C{u8 pad[0x3d0];Vec3 pos,velocity;u8 gap[0x4d4];u32 state;};struct Obj17B8{u8 pad[0x7b0];void*a;u8 gap[8];void*b;};struct Obj1816:ActorMotion{u8 gap[0x5ec];Timer3 timer;};struct Obj18C3{u8 pad[0x4ec];u8 flag;u8 gap[0x73];u8 sub[4];};
struct Obj1B684{u8 pad[0x14];void*child;u8 gap[0xe0];u8 a,b,c;};
struct Entry1B6A{u8 pad[0x35];u8 flag;u8 tail[2];};struct Array1B6A{u8 pad[8];u32 count;Entry1B6A*data;Entry1B6A&operator[](s32 i){if((u32)i<count)return data[i];return data[0];}};struct Obj1B6A{u8 pad[0x1c];Array1B6A*array;u8 gap[2];s16 index;};struct Obj1B6C{u8 pad[0x1c];Array1B6A*array;u8 gap[0xe];s16 index;};
struct Obj1C30{u8 pad[0x7b0];void*items[2];u8 gap[8];void*child;};struct Counter16{int v;Counter16(int n):v(n){}operator int()const{return v;}Counter16&operator++(){++v;return*this;}};struct Obj1C64{u8 pad[0x4b0];Timer3 timer;u32 mode;f32 value;};
struct Obj228C{u8 pad[0x324];u8 eff[0x28];u8 gap[0x468-0x34c];u32 state;u8 gap46c[0x2d0];u8 flag;};struct Obj22B4{u8 pad[0x8fc];u32 state;u8 gap[0x170];CounterPair timer;};struct Obj22CA{u8 pad[0x36];u16 id;u8 gap[0x8fc-0x38];u32 state;};struct Obj22F1{u8 pad[0xa58];u8 flag;u8 gap[3];CounterPair timer;u8 gapA64[0x18];u32 state;};
struct Global230D9{u8 pad[0x33e];Flag16 flags;};struct Obj23E0{u8 pad[0x788];u32 state;u8 gap[0x48];Obj257F*child;};struct Obj24F2{u8 pad[0x41c];u8 sub[4];u8 gap[0x90];void*child;};
struct Obj2521:ActorMotion{u8 gap[0x10c];void*a;u8 gap4f8[0x28];void*b;};struct Virtual2540{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void call(u32);};struct Obj2540{u8 pad[0x458];u32 value;u8 gap[0x2c];Virtual2540*a;void*b;u8 gap490[0x350];u8 flag;};struct Flags254E{u16 v;Flags254E(){}Flags254E(u16 n):v(n){}void set(u16 m){*this=Flags254E(v|m);}};struct Child254E{u8 pad[0x16];Flags254E flags;};struct Obj254E{u8 pad[0x14];Child254E*child;u8 gap[0x20];u8 timer[4];};struct Obj2571{u8 pad[0x1c];u32 value;u8 gap[8];u8 sub[4];u32 source;u8 gap30[0x14];u32 saved;};struct Result2571{u32 a,b;};
struct Child1512{u8 pad[0x88];Vec3 value;u8 gap[0xc];u8 flag;};struct OwnerPos{u8 pad[0x3d0];Vec3 pos;};struct Obj1512{OwnerPos*owner;Vec3 offset;u8 gap[0xc];Child1512*child;};struct Obj1537{u8 pad[0x910];s8 kind;};struct VecCtor16{f32 x,y,z;VecCtor16(){}VecCtor16(f32 a,f32 b,f32 c):x(a),y(b),z(c){}};struct Obj1566{u8 pad[0x464];VecCtor16 velocity,pos;u8 gap[0x904-0x47c];Vec3 source;};
struct Obj15CB{u8 pad[0x960];void*child;};struct Obj15E4:ActorMotion{u8 gap[0x4d4];u32 state;};
struct Manager16{u8 pad[0x3dbbc];u8 actors[16];};struct Obj1634{u8 pad[0x8f8];u32 id;u8 gap[0x24];u8 flag;};struct Frame169A{u8 pad[8];f32 value;u8 gap[0x1a];u8 dirty;};struct Array169A{u8 pad[0x14];Frame169A*frame;};struct Obj169A{u8 pad[0x28];Array169A*array;};struct Type16F7{u8 pad;s8 kind;};struct Arg16F7{u8 pad[0x2c];Type16F7*child;};struct Obj16F7{u8 pad[0x39];u8 a,b;};struct Obj1718{u8 pad[0x10];u32 values[9];u8 a;u8 gap;u8 b;};struct Obj17BD{u8 pad[0x3d0];Vec3 pos;u8 gap[0x498];u32 angle;u8 gap878[0xd];u8 flag;};struct Obj197B{u8 pad[0x40c];u32 state;u8 gap[0x30];CounterPair timer;u8 gap448[0x50];s8 kind;};
struct Ret8{u32 a,b;};struct Obj1A45{u8 pad[0x3e8];u32 angle;u8 gap[0x504];f32 rate;u32 spare;Word4 saved;};struct Obj1A94:ActorMotion{u8 gap[0x508];f32 rate;u8 gap8f4[0x2c];u32 count;};struct Obj1AE8B:ActorMotion{u8 gap[0x521];u8 flag;u8 gap90a[0x96];Sub61*child;};
struct Obj1B04:ActorMotion{u8 gap[0x1b4];BitFlag flags;u8 gap5a0[0x344];Word4 saved;u8 gap8e8[0x21];u8 flag;u8 gap90a[0xae];const s32*value;};struct Obj1B2E:ActorMotion{u8 gap[0x524];f32 rate;};struct Lock1B80{u8 pad[0x1c];Lock1B80();};struct Obj1B80{u32 a,b,c,d,e,f,g;u8 pad[0x30];Word4 zero;Lock1B80 lock;u8 x,y;Obj1B80();};struct Obj1CD02:ActorMotion{u8 gap[0x110];u8 flag;};
struct Model1E3F{u8 pad[0x80];u8 matrix[0x30];u8 gap[0xb4];BitFlag flags;};struct Obj1E3F{u8 pad[0x3d0];Vec3 pos;u8 gap[0xc];u32 angle;u8 gap3ec[0x8c];u32 other;Model1E3F*child;};struct Obj21CF:ActorMotion{u8 gap[0x114];u32 value;};struct Obj21F31{u8 pad[0x508];s16 count;u8 gap[0x3bb];u8 kind;u8 gap8c6[0x1a2];Timer3 timer;u8 gapA74[0x3c];s32 saved;};struct Owner2226{u8 pad[0x10];u8*owner;u32 spare;void*child;u8 gap[9];u8 flag;};
struct Req16{u8 pad[0x5c];Req16(u16,u32,bool);};struct Obj224C{u8 pad[0x5fd];u8 a;u8 gap[0x87];u8 b;u8 gap686[6];void*child;};struct Obj22AF{u8 pad[0x8fc];u32 state;u8 gap[0x170];CounterPair timer;u8 gapA78[0x293];u8 flag;};struct VecCopy16{f32 x,y,z;VecCopy16&operator=(const VecCopy16&o){x=o.x;y=o.y;z=o.z;return*this;}};struct Obj22B0{u8 pad[0x570];Vec3 saved;u8 gap[0x73c];VecCopy16 value;};struct Obj22FF{u8 pad[0xf8];u8 a,b,c;u8 gapfb[0x155];u32 state;u8 gap254[0x21];u8 flag;};
struct SafeString16{const char*ptr;SafeString16(const char*p):ptr(p){}virtual void assureTerminationImpl()const;};struct Strings258{u8 pad[0x20];const char*a,*b;};struct Audio258{u8 pad[0x68];u32 value;};struct State258{u8 pad[0x25];u8 kind;};struct Sub2589{u32 value,other,count;void set(u32 n){value=n;count=0;}};struct Obj2589{u8 pad[0x54];Sub2589 sub;};struct Global14FF{u8 pad[0xf9c];void*child;};struct Obj15151{u8 pad[0x2e];u16 id;u8 gap30[6];u16 other;u8 gap38[0x3d4];Model151*child;};struct Obj156FF{u8 pad[0x8bc];u32 state;u8 gap[0x16c];u32 mode;};
struct QueryGlobal16{s8 flag;u8 pad[7];f32 value;void*result;};struct Obj1657{u8 pad[0x8bc];u32 state;u8 gap[0x50];s8 flag;};struct Child1664{u8 pad[0x18];BitFlag flags;u8 gap1c[0x54];u8 kind;};struct Array1664{u8 pad[0x18];u32 count,max;Child1664**data;Child1664*at(u32 n){return n<count?data[n]:0;}};struct Obj1664:Array1664{u8 gap24[0x81];u8 flag;};struct Obj172C7{u8 pad[0x430];Timer3 timer;u32 extra;Model151*child;u32 unused,unused448;f32 rate,zero;};
struct Obj1A98:ActorMotion{u8 gap[0x55c];u32 count;};struct Obj1AAC:ActorMotion{u8 gap[0x51c];u32 count;};
struct Obj1BF9D{u8 pad[0x484];Model151*child;u8 gap[0xc];u8 flag;};
struct Obj1C0B{u8 pad[0x410];u8 flag;u8 gap[0x1f];void*first;u32 spare;Model151*second;};
struct Float1C60{u8 pad[0x154];f32 value;};struct Obj1C60{u8 pad[0x40c];Float1C60*first;void*second;};
struct NativeFlagByte16{u8 value;NativeFlagByte16();};struct Obj1E6A6{u8 pad[0x476];u8 flag;u8 gap;u8 receiver[0x184];u8 control[0x160];u8 resource[4];};
struct Obj20EC{u8 pad[0x8bc];u32 state;u8 gap[0xe0];CounterPair timer;u8 gap9a8[0x2f0];f32 rate;};
struct Obj21F848:ActorMotion{u8 gap[0x680];Timer3 timer;};
struct Obj22465{u8 pad[0x3d0];Vec3 pos;u8 gap[0x90];u8 flag;};struct Global22465{u8 pad[0x18];void*child;};
struct Obj242A{u8 pad[0x30];s16 frames;u8 gap[0x42e];Timer3 timer;};struct Obj243D{u8 pad[0x324];u8 control[4];};
struct Obj24B1{u8 pad[0x420];s8 kind;u8 gap[0x23];u32 count;};
struct Obj251F{u8 pad[0x3d0];Vec3 pos;u8 gap[0x120];s32 count;};struct Obj2528{u8 pad[0x4f4];Virtual2540*first;u8 gap[0x28];void*second;u8 gap524[0x4c];u32 value;u8 gap574[0x324];u8 flag;};
struct Obj257E{u8 pad[0x3c];u32 count;u8 gap[0x20];s16 state;};struct Handle2583{void*value;Handle2583(void*const*);~Handle2583();};struct Obj2583{u8 pad[0xc];void*child;};
struct Obj2591{u8 pad[0xc];void*child;u8 gap[0x5a];u8 flag;};
struct Obj15BA5{u8 pad[0x2e];u16 id;u8 gap[0x56c];BitFlag flags;};struct Arg15CE{u32 spare,value;};struct Obj15CE4{u8 pad[0xf68];Vec3 pos;u8 gap[0x1c];u32 saved,delta;};
struct Obj1639D:ActorMotion{u32 word;u8 gap[0x1b0];BitFlag flags;};struct Obj165F3{u8 pad[0xfb];u8 flag;};
struct Entry1682{u8 pad[0x10];Virtual2540*child;u8 gap[0x21];u8 flag;u8 tail[2];};struct Array1682{u8 pad[8];u32 count;Entry1682*data;Entry1682&operator[](u32 i){if(i<count)return data[i];return data[0];}};
struct Obj16E834{u8 pad[0x2e0];u32 state;u8 gap[0x114];f32 value;};struct Obj1770E{u8 pad[0x30];s16 frames;u8 gap[0x472];Timer3 timer;};
struct Obj19C53{u8 pad[0x2cc];u32 value;u8 gap[0x181];u8 active,done;u8 gap453;u8 request[4];};struct Obj1A454:Obj1639D{u8 gap5a0[0x350];f32 rate;};struct Obj1A82B:ActorMotion{u8 gap[0x4d4];u32 state;u8 gap8c0[0x28];CounterPair timer;};
struct Obj1B20E{u8 pad[0x829];u8 flag;u8 gap[0x92];u32 state;};struct Obj1B59D{u8 pad[8];Vec3 source;u8 gap[0x3bc];Vec3 pos;u8 gap3dc[0x4e0];u32 state;};
struct Obj1C215{u8 pad[0x40c];void*child;u8 gap[0x3c];u8 flag;};
struct AnimFrameC7{u8 pad[8];f32 current;u32 spare;f32 rate,end;u8 gap[0xe];u8 dirty;void set(f32 v){if(current!=v){current=v;dirty=1;}}};struct AnimArrayC7{u8 pad[0xc];s32 count;u32 spare;AnimFrameC7*data;AnimFrameC7&operator[](s32 i){if((u32)i<(u32)count)return data[i];return data[0];}};struct Obj1C7E9{u8 pad[0x42c];AnimArrayC7*anim;};
struct Obj1C7F7{u8 pad[0x30];s16 frames;u8 gap[0x422];Timer3 timer;};
struct Obj1CB93{u8 pad[0x7a0];void*resource;u8 gap7a4[0x9c];u32 handle,mode;};
struct Obj1CF38{u8 pad[0x40c];u32 state;u8 gap410[0x2c];CounterPair timer;};struct Obj20B93:ActorMotion{u8 gap3e8[0x5f0];u8 flag;u8 gap9d9[0x23b];u16 values[6];};
struct Obj21FB5{u8 pad[0x8c0];u32 state;u8 gap8c4[0x1a4];Timer3 timer;};struct Obj224C8{u8 pad[0x5fd];u8 a;u8 gap5fe[0x8e];void*child;u8 gap690[0xbf];u8 b;};
struct Obj22B03{u8 pad[0x8fc];u32 state;u8 gap900[0x170];CounterPair timer;u8 gapA78[0x23c];s32 count;};
struct Node2306{Node2306*prev,*next;};struct Entry2306{Entry2306*freeNext;Node2306 node;};struct List2306{Node2306 root;u32 count;Entry2306*free;};struct Obj2306F{u8 pad[0x34];List2306 list;};
struct Sub_002467EC{u8 pad[0x10];Model172*child;u8 gap14[0x24];u16 count;};struct Obj_002467EC{u8 pad[0x400];Sub_002467EC sub;};
struct Obj_0024AB18{u8 pad[0x24];u32 source;u8 gap28[0x3c0];u32 angle;u8 gap3ec[0x5c];u32 count;};struct Obj_00159BA8{u8 pad[0x8bc];u32 state;u8 gap8c0[0x9c];CounterPair timer;};
struct Child_0015C534{u8 pad[0xe2c];s8 kind;};struct Obj_001692F8{u8 pad[0x24];u32 count,capacity;void*data;u8 gap30[0x48];u32 value;u8 flag;};struct Arg_001692F8{u32 count,capacity;void*data;u8 gapc[0x48];u32 value;u8 flag;};
struct Child_0016B658{u8 pad[0x50];u8 flags;};struct Entry_0016B658{Child_0016B658*child;u8 gap4[0x13];u8 flag;u8 tail18[0x20];};struct Array_0016B658{Entry_0016B658 items[51];Entry_0016B658&operator[](u32 i){if(i<51)return items[i];return items[0];}};struct Obj_0016B658{u8 pad[0x284];Array_0016B658 array;u8 gapdac[0x1fa];u8 flag;};
struct Obj_0017A760{u8 pad[0x984];u32 mode;u8 gap988[8];u8 active;u8 gap991[0xf];u8 flag;};struct Obj_0017D38C{u8 pad[8];Vec3 source;u8 gap14[0x354];Vec3 a;u8 gap374[0x5c];Vec3 b;};
struct Obj_0017E274{u8 pad[0x3d0];Vec3 pos;u8 gap3dc[0x45c];f32 amount;u8 gap83c[0x15c];Vec3 saved;u8 gap9a4[0xa];u16 count;};
struct Obj_00181AD0{u8 pad[0x960];u32 state;u8 kind;u8 gap965[0x6f];CounterPair timer;u8 gap9dc[0xa0];Vec3 saved;};
struct Obj_00192F24{u8 pad[0x40c];void*first;u8 kind;u8 gap411[0x17];void*second;u8 gap42c[0x18];u8 flag;};

void f163378(Obj1633*p){CounterPair t=p->timer;if(t.cur<t.max){p->timer.cur=t.cur+1;return;}((StateMgr<Own_00658604>*)(&p->state))->changeState(1);}
}

// 001634F8  from work7/gpt16/func_001634F8.cpp
namespace k7 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Vec3 { f32 x,y,z; void setAdd(const Vec3&,const Vec3&); void setSub(const Vec3&,const Vec3&); };
// Address-based names denote recovered views, not original SDK names.
struct Actor150 {
    u8 pad0[0x3a0]; u32 m3a0;
    u8 pad3a4[0x70]; void* m414;
};
struct Table255 { u8 pad0[0x28]; u32 values[1]; };
struct Pair256 { u8 pad0[0x20]; f32 a,b; };
struct Param169 { u8 pad0[0x1c8]; void* m1c8; };
struct Actor169 { u8 pad0[0x2d0]; Param169* m2d0; u8 pad2d4[0x1b8]; void* m48c; void* m490; void* m494; };
struct CounterPair { u32 cur,max; void start(u32 n) { cur=0;max=n; } };
struct Obj171 { u8 pad0[0x2cc]; CounterPair timer; };
struct Vec4 { f32 x,y,z,w; };
struct Obj178 { u8 pad0[0x10]; Vec4 value; };
struct Obj17E { u8 pad0[0xbee]; u8 mbee; };
struct Obj197 { u8 pad0[0x498]; u8 m498; };
struct Obj230 { u8 pad0[0x2d4]; u8 m2d4,m2d5; };
struct Interp256 { u8 pad0[0x28]; u8 interp[0x18]; f32 m40; };
struct Holder256 { u8 pad0[0x18]; Interp256* m18; };
struct Sub151 { u8 pad0[0x64]; u8 value[0x3c]; u8 dirty; };
struct Holder151 { u8 pad0[0x1c]; Sub151* m1c; };
struct ActorMotion { u8 pad0[0x3dc]; Vec3 velocity; };
struct BitFlag { u32 v; void change(u32 mask,bool on) { if(on)v|=mask;else v&=~mask; } void set(u32 mask) { change(mask,true); } void reset(u32 mask) { change(mask,false); } };
struct Flags163 { u8 pad0[0x59c]; BitFlag flags,flags5a0; };
struct Model172 { u8 pad0[0x158]; f32 m158; void set(f32 v){m158=v;} };
struct Obj172 { u8 pad0[0x43c]; Model172* m43c; };
struct Obj189 { u8 pad0[0x2d7]; u8 m2d7; u8 pad2d8[0x224]; s32 m4fc; };
struct Obj19A { u8 pad0[0x14]; void* m14; };
struct CriticalSection { ~CriticalSection(); };
struct Obj1B8 { u8 pad0[0x50]; CriticalSection lock; ~Obj1B8(); };
struct Obj255 { u8 pad0[0x24]; u8 m24,m25; };
struct Model151 { u8 pad0[0x44]; u8 m44;void set(u8 n){m44=n;} };
struct Actor151 { u8 pad0[0x40c]; Model151* m40c; };
struct State171 { u8 pad0[0x70]; u8 m70; };
struct Obj184 { u8 pad0[0x9f9]; u8 m9f9; };
struct Obj1B0 { u8 pad0[0x910]; u8 m910; };
struct Sub1B9 { u8 pad0[0x14]; u32 a,b,c; void clear(){a=0;b=0;c=0;} };
struct Obj1B9 { u8 pad0[0x10]; Sub1B9 sub; };
struct Elem1BB { u8 data[32]; };
struct Obj1BB { u8 pad0[0x10]; Elem1BB* current; u8 pad14[0xd4]; u32 count; Elem1BB* data; };
struct Sub1C4 { u8 pad0[0x30]; u8 m30; };
struct Obj1C4 { u8 pad0[0x42c]; Sub1C4* m42c; };
struct Obj1CC { u8 pad0[0x990]; u8 m990; };
struct Virtual197 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void call(int); u8 pad4[0x4a8]; u8 m4ac; };
struct Obj244 { u8 pad0[0x989]; u8 m989; };
struct Obj24E { u8 pad0[0x704]; u32 m704; u8 m708; };
struct Obj258 { u8 pad0[0x40]; s32 m40; u32 m44; void* m48; };
struct Transform151 { u8 pad0[0x10]; Vec3 scale; Sub151* m1c; };
struct Obj166 { u8 pad0[0x108]; u8 sub[4]; };
struct Child16E { virtual void v0();virtual void v1();virtual void v2(); };
struct Obj16E { u8 pad0[0x3d0]; Child16E* child; };
struct Obj1721 { u8 pad0[0x2b8];u32 m2b8;u8 pad2bc[0x25];s8 m2e1,m2e2;u8 m2e3; };
struct Obj1724 { u8 pad0[0x35];u8 flags; };
struct Obj17D { u8 pad0[0x7c0];void* m7c0; };
struct Obj191 {u8 pad0[0x584];Holder151* m584;u8 pad588[8];f32 m590;};
struct Obj195 {u8 pad0[0x444];u32 m444;};
struct Obj1BC {u8 pad0[0x628];void* child;};
struct Obj1BD {u8 pad0[0x40c];u8 state[4];};
struct Obj1C0 {u8 pad0[4];u8 sub[0x2d3];u8 m2d7;};
struct Obj1C3 {u8 pad0[0x7c4];void* child;};
struct Child230 {virtual void v0();};
struct Obj2306 {u8 pad0[0x14];Child230* child;};
struct Obj230D {u8 pad[0x12c];u32 counter;u8 done;};
struct Obj2314 {u8 pad0[0x20];u8 interp[0x54];f32 m74;};
struct Obj2393 {u8 pad0[0xd0];void* child;};
struct Obj23C {u8 pad0[0x464];Vec3 value;};
struct Arg23C {u32 m0;Vec3 value;};
struct Obj253 {u8 pad0[0x3d0];Vec3 pos;u8 pad3dc[0x278];u8 sub654[0x30];u8 sub684[4];};
struct Obj2551 {u8 pad0[0x94];u32 entries[32];};
struct Obj2553 {u8 pad0[0x2c];u32 flag;};
struct Obj166C {u8 pad0[0xa4];u8 current,pending;};
struct BitFlag8{u8 v;void set(u8 n){v|=n;}};
struct Obj168 {u32 m0;Obj168* child;u8 pad8[0x68];BitFlag8 flags;};
struct Global171 {u8 pad0[0x44];void* field;};
struct Sub174 {u8 pad0[0x28];u16 id;};
struct Obj174 {u8 pad0[0x43c];Sub174* child;};
struct Obj1778 {u8 pad0[0x788];u8 state[4];};
struct Obj1A0 {u8 pad0[0x9d0];u8 state[4];};
struct Obj1A72 {u8 pad0[0x937];u8 m937;};
struct Arg1A99 {u8 pad0[0x20];u16 flags;};
struct Sub61 {u8 pad0[0x61];u8 flag;void set(u8 n){flag=n;} };
struct Obj1AE {u8 pad0[0x909];u8 m909;u8 pad90a[0x96];Sub61* m9a0;u8 pad9a4[0x3c];u8 m9e0;};
struct Obj1B03 {u8 pad0[0x90c];u8 state[4];};
struct Obj1B6B {u8 pad0[0x38];u32 state;s8 m3c;};
struct Flag16{u16 v;Flag16(){}Flag16(u16 n):v(n){}void reset(u16 n){*this=Flag16(v&~n);}};
struct Sub1B6D{u8 pad0[0x16];Flag16 flags;};
struct Obj1B6D{u8 pad0[0x14];Sub1B6D* child;u8 pad18[0x46];u8 m5e,m5f;};
struct Obj1C2D {u8 pad0[0x84c];u16 id;};
struct Word4 {s32 v;Word4(s32 n):v(n){}};
struct Obj21C {u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0xdb0];Word4 m1350;u8 pad1354[0x18];Word4 m136c;};
struct Obj21F {u8 pad0[0x8c4];u8 m8c4,m8c5;};
struct Obj21FF{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x624];u32 mA0C,mA10;};
struct Obj22FE{u8 pad0[0x250];s32 counter;};
struct Obj2313{u8 pad0[0x38];u8 state[0x24];u8 sub[4];};
struct Obj23A{u8 pad0[0x46c];u8 kind;u8 pad46d[0x17];u8 a,b;};
struct Obj248{u8 pad0[0x4b8];u8 flag;};
struct Obj2538{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x98];u8 flag;};
struct Obj2559{u8 pad0[0xfc];u8 a,b;};
struct Obj2588{u8 pad0[0x14];u8 sub[4];};
struct Model1511{u8 pad0[0x14];Vec3 value;};
struct Obj1511{Model1511* model;u8 pad4[0xc];Vec3 scale;Sub151* sub;};
struct Obj1533{u8 pad0[0x8fc];u32 m8fc;};
struct Obj15D{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x8c0];u8 sube60[4];};
struct Obj1639{u8 pad0[0x8bc];u32 state;s8 cur;u8 pad8c1[0x5f];u8 m920;};
struct Obj1726{u8 pad0[0x10];u8 buf[0x2a4];BitFlag flags;};
struct Obj180{u8 pad0[0x960];u8 state[4];};
struct Obj187{u8 pad0[0x4fc];s32 counter;};
struct Obj18C{u8 pad0[0x4f3];u8 flag;};
struct Timer3{u32 cur,max;f32 rate;void start(u32 n,u32 c=0){max=n;if(n)rate=1.0f/n;else rate=0;cur=c;}};
struct Obj197C{u8 pad0[0x440];Timer3 timer;};
struct Interp1994{u16 a,b;u32 m4;void* value;};
struct Obj1994{u8 pad0[0x1c];void* child;u8 pad20[0x24];Interp1994 interp;};
struct Obj1AA3{u8 pad0[0x904];s32 counter;};
struct Obj1AE9{u8 pad0[0x90c];u32 state;u8 pad910[0xc4];u32 m9d4;};
struct Obj1B08{u8 pad0[0x90c];u32 state;u8 pad910[0x10c];u32 mA1C;};
struct Obj1B0878{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x344];u32 m8e4;u8 pad8e8[0x21];u8 m909;u8 pad90a[0xae];const s32* ptr;};
struct Obj1B2A{u8 pad0[0x8bc];u32 state;u8 pad8c0[0x50];u8 flag;};
struct Obj1B48{u8 pad0[0x3e8];s32 angle;u8 pad3ec[0x568];s32 target;};
struct Obj1B6DE{u8 pad0[0x1c];void* child;};
struct Obj1CD{u8 pad0[0x410];Holder151* child;u8 pad414[0x58];u8 sub46c[4];};
struct Obj1CF{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0x158];void* child;};
struct Obj21F0{u8 pad0[0x8c0];u32 state;};
struct Obj22E9{u8 pad0[0xa7c];s32 counter;};
struct View2314{u16 type;s16 index;u32 m4;void* object;};
struct Obj2325{u8 pad0[0x18];BitFlag flags;void* child;};
struct Element2331{u32 words[0x1707];};
struct Obj2331{u8 pad0[0x10];Element2331 items[2];u8 index;};
struct FrameElem{u8 pad0[0x10];float frame;};
struct FrameArray{u8 pad0[0xc];s32 count,max;FrameElem* data;FrameElem&operator[](s32 n){if((u32)n<(u32)count)return data[n];return data[0];}};
struct Obj2427{u8 pad0[0x418];FrameArray* array;};
struct Obj2468{u8 pad0[0x368];Vec3 a;u8 pad374[0x5c];Vec3 b;};
struct Obj258C{u8 pad0[0xc];u8 sub[0x34];s32 m40;u8 pad44[0x20];u8 flag;};
struct Obj15112{u8 pad0[0x4f4];void* a;u8 pad4f8[0x54];void*b;};
struct Obj151B{u8 pad0[0x40c];u32 state;u8 pad410[0x20];s32 counter;};
struct ObjEnemy8BC{u8 pad0[0x8bc];u32 state;};
struct Obj15C6{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0xa70];u32 mE58;};
struct Obj17A4{u8 pad0[0x3a];u16 id;u8 limit,count;};
struct Obj1868{u8 pad0[0x9c6];u8 kind;};
struct Obj188F{u8 pad0[0x4f4];void*a;u8 pad4f8[0x34];void*b;};
struct Obj1910{u8 pad0[0x5a8];Timer3 timer;};
struct Obj1993{u8 pad0[0x20];u8 state[0x24];u8 a[0xc];u8 b[0x29];u8 flag;};
struct Obj19F6{u8 pad0[0x43c];void*child;u8 pad440[0xde8];u32 m1228,m122c;};
struct Arg1A05{u8 pad0[0x21];s8 kind;};
struct Obj1A44{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x508];f32 extra;};
struct Obj1BD2{u8 pad0[0x438];Timer3 timer;};
struct Obj1BF9{u8 pad0[0x498];u32 state;};
struct Obj1C2B{u8 pad0[0x78c];u8 flag;u8 pad78d[0xbf];u16 id;};
struct Child2228{u8 pad0[0xc];void*dead;u32 m10;u32*value;};
struct Obj2228{u8 pad0[0x1c];Child2228*child;};
struct Obj22B7{u8 pad0[0x968];u8 sub[4];};
struct Obj22FA{u8 pad0[0x250];u32 state;};
struct Obj31CB{u8 pad0[0x70];void*a;u32 m74;void*b;};
struct Store230D{u8 pad0[0x14];u32 value;};struct Global230D{u8 pad0[0x64];Store230D*child;};
struct Virtual230D{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual u32 value();};
struct Obj2520{u8 pad0[0x4f4];void*a;u8 pad4f8[0x28];void*b;};
struct Sub255D{u8 pad0[0x102];u16 count;};struct Child255D{u8 pad0[0x40c];Sub255D sub;};struct Owner255D{u8 pad0[0x10];Child255D*child;};
struct Obj257A{u8 pad0[0xc];u8 sub[0x59];u8 a,b;};
struct Obj15E2{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x378];u8 flag;u8 pad919[0x68b];f32 rate;u8 padfa8[0x10];u32 counter;};
struct Entry16B0{u8 pad0[8];Vec3 pos;u8 pad14[0x24];};struct Obj16B0{u8 pad0[0x284];Entry16B0 items[0x33];Entry16B0*at(u32 n){return n<0x33?&items[n]:&items[0];}};
struct Obj16E9{u8 pad0[0x3c0];s32 id;u8 pad3c4[0x3a];u8 flag;};
struct Obj172C{u8 pad0[0x430];Timer3 timer;u32 m43c;Model151*child;};
struct Obj173F{u8 pad0[0x418];u32 state;u8 flag;};
struct Obj173FF{u8 pad0[0x440];Timer3 timer;u32 m44c;u8 flag;};
struct Obj188B{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0xf8];Vec3 pos,velocity;u8 pad3e8[0x114];s32 counter;};
struct Obj1912{u8 pad0[0x4f8];u32 state;};
struct Obj197E{u8 pad0[0x43c];Sub61*child;Timer3 timer;};
struct Obj19B8{u8 pad0[0x440];Timer3 timer;u8 flag;};
struct Obj19BC{u8 pad0[0x41c];u32 state;};
struct Obj19C3{u8 pad0[0x344];void*child;};struct EffRet3{u32 a,b,c;};
struct Obj19DF{u8 pad0[0x8ec];f32 rate;};
struct Obj1B2A44{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x520];u32 value;};
struct Obj1C66{u8 pad0[0x414];s32 state;};
struct Model2252{u8 pad0[0x58];float a,b,c;};struct Obj2252{u8 pad0[0x598];Model2252*child;u8 pad59c[0xe9];u8 a;u8 pad686[0xc8];u8 b;};
struct Obj2272{u8 pad0[0x74a];u8 flag;};
struct Obj243E{u8 pad0[0x8ac];BitFlag flags;};struct Obj2483{u8 pad0[0x410];u32 state;s8 kind;};
struct Sub255C{u8 pad[0xf9];u8 a,b,c;};struct Child255C{u8 pad[0x40c];Sub255C sub;};struct Owner255C{u8 pad[0x10];Child255C*child;};
struct Obj257F{u8 pad0[0xc];u8 sub[0x59];u8 a,b,c;};
struct Obj1507{u8 pad0[0x39c];u8 sub[4];};struct Obj15ADD{u8 pad0[0x960];void*child;};struct Obj1738{u8 pad0[0x4bc];u8 flag;};
struct Global1747{u8 pad0[0x44];void*value;};struct Obj1756{u8 pad0[0x2e];u16 id;u8 pad30[0x400];void*child;};
struct Obj1874{u8 pad0[0x3a0];u32 id;u8 pad3a4[0x314];void*child;};
struct Obj187F:Obj188F{u8 pad530[0xa5];u8 flag;};
struct Arg1881{u8 pad0[8];u32 value;u8 padc[0x14];u16 flags;};
struct Obj1910E{u8 pad0[0x3d0];Vec3 pos,velocity;u8 pad3e8[0x1a0];u8 flag;u8 pad589[0x37];u8 sub[4];};
struct Obj195F{u8 pad0[0x24];u32 initial;u8 pad28[0x3c0];u32 angle;};
struct Obj197C18{u8 pad0[0x40c];u32 state;u8 pad410[0x30];CounterPair timer;};
struct Obj197EE{u8 pad0[0x438];Sub61*child;u32 m43c;Timer3 timer;};
struct Obj19FB{u8 pad0[0x3e0];f32 y;u8 pad3e4[0xde4];void*child;};
struct Obj1B30{u8 pad0[0x508];s16 counter;u8 pad50a[0x3b6];u8 kind;};struct Arg1B30{u8 pad0[0x24];u8 kind;};
struct Obj1BB7{u8 pad0[0x11c];BitFlag a[8];BitFlag b[8];};
struct Obj1BF6{u8 pad0[0x40c];void*child;u32 m410,m414;Model151*model;};
struct Obj1C47{u8 pad0[0x42c];void*child;u32 m430,m434;Model151*model;};
struct Obj1C45{u8 pad0[0x410];Timer3 timer;};
struct Obj1C1F{u8 pad0[0x41c];u32 state;u8 pad420[0x20];CounterPair timer;};
struct Obj1CCF:ActorMotion{u8 pad3e8[0x44];u16 id;};
struct Obj1CD0{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0x134];void*a;void*b;void set(u8 n){flag=n;}};
struct Obj1CD1{u8 pad0[0x425];u8 a,b;u8 pad427[5];u16 id;};
struct Obj21F7{u8 pad0[0x8c0];u32 state;u8 pad8c4[0x1a4];CounterPair timer;};
struct Obj224D{u8 pad0[0x594];void*a;u8 pad598[0x65];u8 flag;u8 pad5fe[0x9a];void*b;};
struct Obj225D{u8 pad0[0x468];s32 state;u8 pad46c[0x20];u8 sub[4];};
struct Obj229D{u8 pad0[0x8fc];u32 state;u8 pad900[0x170];CounterPair timer;};
struct Obj2476{u8 pad[0x434];void*child;u8 gap[0x10];Sub61*a,*b;};
struct Child2542{u8 pad;u8 kind;};struct Arg2542{u8 pad[0x2c];Child2542*child;};struct Obj2542{u8 pad[0x480];u8 flag;};
struct Obj2568{u8 pad[0x28];u8 interp[0x18];f32 a,b;};
struct Obj2582{u8 pad[0x60];u16 id;u8 gap[0xa];u8 flag;};struct Global2582{u8 pad[0x44];u32 value;};
struct Virtual1514{virtual bool call(void*);};struct Obj1514{u8 pad[0x410];Model151*model;u8 gap[8];Virtual1514*child;};
struct Obj1563:ActorMotion{u8 gap[0x528];f32 rate;};
struct Obj1573:ActorMotion{u8 gap[0x1b4];BitFlag flags;};
struct Obj15C5{u8 pad[0x2e];u16 id;};
struct Obj1633{u8 pad[0x8bc];u32 state;u8 gap[0x48];CounterPair timer;};
struct Child165F{u8 pad[0x10c];s32 value;};struct Global165F{u8 pad[0x18];Child165F*child;};
struct Virtual182E{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();virtual void v40();virtual void v41();virtual void v42();virtual void call(s32,s32);};struct Obj1946{u8 pad[0x4ce];s8 flag;};
struct Obj19E1{u8 pad[0x8e0];u32 value;u8 gap[8];f32 rate;};struct Obj1A93{u8 pad[0x8bc];u32 state;u8 gap[0x84];u32 value;};
struct Obj1AAF{u8 pad[0x904];u32 state;};struct Obj1AE8:ActorMotion{u8 gap[0x521];u8 flag;};
struct Obj1B23{u8 pad[0x8bc];u32 state;u8 kind;};struct Obj1B9A{u8 pad[0x418];u8 flag;u8 gap[0x63];void*child;};
struct Obj1BD0{u8 pad[0x40c];u32 state;u8 gap[0x28];CounterPair timer;};
struct Obj1BF7{u8 pad[0x414];u32 value;u8 gap[4];u8 sub[4];};
struct Obj1C1E{u8 pad[0x40c];void*child;u8 gap[0x3c];u8 flag;u8 gap44d[3];Model151*model;};
struct Obj1C21{u8 pad[0x440];Timer3 timer;u8 gap[4];Model151*model;};
struct Obj1C74{u8 pad[0x414];u32 state;u8 gap[0x20];CounterPair timer;};
struct Obj1C8D{u8 pad[0x40c];u32 state;u8 gap[0x94];CounterPair timer;};
struct Obj1BF98{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual s32 query(void*);u8 pad[0x4c8];u8 a,b;};
struct Obj21F8{u8 pad[0x8c0];u32 state;u8 gap[0x24];u8 sub[4];};struct Obj2209{u8 pad[0x8c5];u8 kind;u8 gap[0x1e];u8 other;};struct Obj224B{u8 pad[0x618];u32 id;u8 gap[0x138];u8 flag;};
struct Obj2319{u8 pad[0x4c];s32 state;u8 gap[0x31];u8 flag;};
struct Arg23D6{u8 pad[0x28];Vec3 pos;};struct Obj240F{u8 pad[0x3d0];Vec3 pos,velocity;};struct Obj2415{u8 pad[0x4c0];u32 state;};
struct Obj2428{u8 pad[0x43c];u32 state;u8 gap[0x20];CounterPair timer;};struct Obj24F1{u8 pad[0x480];u32 state;u8 gap[0x3c];CounterPair timer;};
struct Obj2507{u8 pad[0x491];u8 flag;u8 gap[3];s8 kind;u8 gap496[7];u8 done;};struct Obj2520C{u8 pad[0x500];s8 kind;};struct Obj2536{u8 pad[0x424];s8 kind;};
struct Sub2507{u8 pad[0x91];u8 flag;u8 gap[3];s8 kind;u8 gap496[7];u8 done;};struct Obj2507S{u8 pad[0x400];Sub2507 sub;};
struct Sub1539{u8 pad[0x2c];BitFlag flags;};struct Obj1539:ActorMotion{u8 gap[0x3c];Sub1539*child;u8 gap428[0x4e0];u32 value;};
struct Flag154C{u8 pad[4];u8 flag;};struct Obj154C{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x3a8];u32 state;};struct Arg158C{u8 pad[0x21];s8 kind;u8 gap;u8 variant;};
struct Sub154C{u8 pad[8];s16 count;u8 gap[6];Flag154C*child;s16 get()const{return count;}};struct Obj154CS{u8 pad[0x500];Sub154C sub;u8 gap[0x3a8];u32 state;s16 get()const;};
struct Entry15C2{u8 pad[0x10];f32 value;};struct Array15C2{u8 pad[0xc];u32 dead,m10;Entry15C2*value;};struct Child15C2{u8 pad[0x1c];Array15C2*child;};struct Obj15C2{u8 pad[0x960];Child15C2*child;};
struct Obj15CE{u8 pad[0x2e];u16 id;u8 gap[0x3ac];Vec3 velocity;u8 gap3e8[0x530];u8 a;u8 gap919[0x95];u8 b;};
struct Obj15D4{u8 pad[0x8bc];u32 state;u8 gap[0x5a0];u8 sub[4];};
struct Obj163B:ActorMotion{u8 gap[0x520];Timer3 timer;};
struct Virtual1661{virtual void call();};struct Obj1661{u8 pad[0x14];Virtual1661*child;u8 gap[0xe0];u8 a,b,c,d;};
struct Obj16E8{u8 pad[0x3c0];s32 id;u8 gap[0x34];f32 value;u8 gap3fc[2];u8 flag;};
struct Obj172C1{u8 pad[0x430];Timer3 timer;u8 gap[0xc];f32 a;u32 m44c;f32 b;};
struct Obj17A6{u8 pad[0x8ac];BitFlag flags;u8 gap[0xd4];u32 value;u8 counter;};
struct Obj1894{u8 pad[0x3e8];u32 value;u8 gap[0x114];u8 kind;u8 gap501[0x1b5];u8 a;u8 gap6b7[0x29];u8 b;};struct Obj1962{u8 pad[0x40c];void*a;u8 gap[8];void*b;u8 gap41c[0x28];u32 value;};
struct Obj19FB9{u8 pad[0x11d4];Timer3 timer;u8 gap[0x42];u8 flag;};struct Obj1A5F4{u8 pad[0x3d0];Vec3 pos;u8 gap[0x540];Vec3 saved;};
struct Obj1BD28{u8 pad[0x40c];u32 state;u8 gap[0x41];s8 flag;};struct Obj1CCE{u8 pad[0x3d0];Vec3 pos;u8 gap[0xf8];u32 state;};struct Obj1CD09{u8 pad[0x4f9];u8 index;};
struct Obj1CF00{u8 pad[0x43c];Timer3 timer;};struct FloatValue1CF{u8 pad[0x14];f32 value;};struct Array1CF{u8 pad[0xc];u32 dead,m10;FloatValue1CF*value;};struct Obj1CF04{u8 pad[0x434];Array1CF*child;u8 gap[0x10];f32 rate;};
struct Obj21F2{u8 pad[0x9f4];Sub61*child;u8 gap[0x54];f32 value;};struct Obj2227{u8 pad[0x1c];void*child;};
struct Obj22A2{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x3e8];u32 state;};struct Obj22E8{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x568];u32 state;};
struct Obj158C{u8 pad[0x3d0];Vec3 pos,velocity;u8 gap[0x4d4];u32 state;};struct Obj17B8{u8 pad[0x7b0];void*a;u8 gap[8];void*b;};struct Obj1816:ActorMotion{u8 gap[0x5ec];Timer3 timer;};struct Obj18C3{u8 pad[0x4ec];u8 flag;u8 gap[0x73];u8 sub[4];};
struct Obj1B684{u8 pad[0x14];void*child;u8 gap[0xe0];u8 a,b,c;};
struct Entry1B6A{u8 pad[0x35];u8 flag;u8 tail[2];};struct Array1B6A{u8 pad[8];u32 count;Entry1B6A*data;Entry1B6A&operator[](s32 i){if((u32)i<count)return data[i];return data[0];}};struct Obj1B6A{u8 pad[0x1c];Array1B6A*array;u8 gap[2];s16 index;};struct Obj1B6C{u8 pad[0x1c];Array1B6A*array;u8 gap[0xe];s16 index;};
struct Obj1C30{u8 pad[0x7b0];void*items[2];u8 gap[8];void*child;};struct Counter16{int v;Counter16(int n):v(n){}operator int()const{return v;}Counter16&operator++(){++v;return*this;}};struct Obj1C64{u8 pad[0x4b0];Timer3 timer;u32 mode;f32 value;};
struct Obj228C{u8 pad[0x324];u8 eff[0x28];u8 gap[0x468-0x34c];u32 state;u8 gap46c[0x2d0];u8 flag;};struct Obj22B4{u8 pad[0x8fc];u32 state;u8 gap[0x170];CounterPair timer;};struct Obj22CA{u8 pad[0x36];u16 id;u8 gap[0x8fc-0x38];u32 state;};struct Obj22F1{u8 pad[0xa58];u8 flag;u8 gap[3];CounterPair timer;u8 gapA64[0x18];u32 state;};
struct Global230D9{u8 pad[0x33e];Flag16 flags;};struct Obj23E0{u8 pad[0x788];u32 state;u8 gap[0x48];Obj257F*child;};struct Obj24F2{u8 pad[0x41c];u8 sub[4];u8 gap[0x90];void*child;};
struct Obj2521:ActorMotion{u8 gap[0x10c];void*a;u8 gap4f8[0x28];void*b;};struct Virtual2540{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void call(u32);};struct Obj2540{u8 pad[0x458];u32 value;u8 gap[0x2c];Virtual2540*a;void*b;u8 gap490[0x350];u8 flag;};struct Flags254E{u16 v;Flags254E(){}Flags254E(u16 n):v(n){}void set(u16 m){*this=Flags254E(v|m);}};struct Child254E{u8 pad[0x16];Flags254E flags;};struct Obj254E{u8 pad[0x14];Child254E*child;u8 gap[0x20];u8 timer[4];};struct Obj2571{u8 pad[0x1c];u32 value;u8 gap[8];u8 sub[4];u32 source;u8 gap30[0x14];u32 saved;};struct Result2571{u32 a,b;};
struct Child1512{u8 pad[0x88];Vec3 value;u8 gap[0xc];u8 flag;};struct OwnerPos{u8 pad[0x3d0];Vec3 pos;};struct Obj1512{OwnerPos*owner;Vec3 offset;u8 gap[0xc];Child1512*child;};struct Obj1537{u8 pad[0x910];s8 kind;};struct VecCtor16{f32 x,y,z;VecCtor16(){}VecCtor16(f32 a,f32 b,f32 c):x(a),y(b),z(c){}};struct Obj1566{u8 pad[0x464];VecCtor16 velocity,pos;u8 gap[0x904-0x47c];Vec3 source;};
struct Obj15CB{u8 pad[0x960];void*child;};struct Obj15E4:ActorMotion{u8 gap[0x4d4];u32 state;};
struct Manager16{u8 pad[0x3dbbc];u8 actors[16];};struct Obj1634{u8 pad[0x8f8];u32 id;u8 gap[0x24];u8 flag;};struct Frame169A{u8 pad[8];f32 value;u8 gap[0x1a];u8 dirty;};struct Array169A{u8 pad[0x14];Frame169A*frame;};struct Obj169A{u8 pad[0x28];Array169A*array;};struct Type16F7{u8 pad;s8 kind;};struct Arg16F7{u8 pad[0x2c];Type16F7*child;};struct Obj16F7{u8 pad[0x39];u8 a,b;};struct Obj1718{u8 pad[0x10];u32 values[9];u8 a;u8 gap;u8 b;};struct Obj17BD{u8 pad[0x3d0];Vec3 pos;u8 gap[0x498];u32 angle;u8 gap878[0xd];u8 flag;};struct Obj197B{u8 pad[0x40c];u32 state;u8 gap[0x30];CounterPair timer;u8 gap448[0x50];s8 kind;};
struct Ret8{u32 a,b;};struct Obj1A45{u8 pad[0x3e8];u32 angle;u8 gap[0x504];f32 rate;u32 spare;Word4 saved;};struct Obj1A94:ActorMotion{u8 gap[0x508];f32 rate;u8 gap8f4[0x2c];u32 count;};struct Obj1AE8B:ActorMotion{u8 gap[0x521];u8 flag;u8 gap90a[0x96];Sub61*child;};
struct Obj1B04:ActorMotion{u8 gap[0x1b4];BitFlag flags;u8 gap5a0[0x344];Word4 saved;u8 gap8e8[0x21];u8 flag;u8 gap90a[0xae];const s32*value;};struct Obj1B2E:ActorMotion{u8 gap[0x524];f32 rate;};struct Lock1B80{u8 pad[0x1c];Lock1B80();};struct Obj1B80{u32 a,b,c,d,e,f,g;u8 pad[0x30];Word4 zero;Lock1B80 lock;u8 x,y;Obj1B80();};struct Obj1CD02:ActorMotion{u8 gap[0x110];u8 flag;};
struct Model1E3F{u8 pad[0x80];u8 matrix[0x30];u8 gap[0xb4];BitFlag flags;};struct Obj1E3F{u8 pad[0x3d0];Vec3 pos;u8 gap[0xc];u32 angle;u8 gap3ec[0x8c];u32 other;Model1E3F*child;};struct Obj21CF:ActorMotion{u8 gap[0x114];u32 value;};struct Obj21F31{u8 pad[0x508];s16 count;u8 gap[0x3bb];u8 kind;u8 gap8c6[0x1a2];Timer3 timer;u8 gapA74[0x3c];s32 saved;};struct Owner2226{u8 pad[0x10];u8*owner;u32 spare;void*child;u8 gap[9];u8 flag;};
struct Req16{u8 pad[0x5c];Req16(u16,u32,bool);};struct Obj224C{u8 pad[0x5fd];u8 a;u8 gap[0x87];u8 b;u8 gap686[6];void*child;};struct Obj22AF{u8 pad[0x8fc];u32 state;u8 gap[0x170];CounterPair timer;u8 gapA78[0x293];u8 flag;};struct VecCopy16{f32 x,y,z;VecCopy16&operator=(const VecCopy16&o){x=o.x;y=o.y;z=o.z;return*this;}};struct Obj22B0{u8 pad[0x570];Vec3 saved;u8 gap[0x73c];VecCopy16 value;};struct Obj22FF{u8 pad[0xf8];u8 a,b,c;u8 gapfb[0x155];u32 state;u8 gap254[0x21];u8 flag;};
struct SafeString16{const char*ptr;SafeString16(const char*p):ptr(p){}virtual void assureTerminationImpl()const;};struct Strings258{u8 pad[0x20];const char*a,*b;};struct Audio258{u8 pad[0x68];u32 value;};struct State258{u8 pad[0x25];u8 kind;};struct Sub2589{u32 value,other,count;void set(u32 n){value=n;count=0;}};struct Obj2589{u8 pad[0x54];Sub2589 sub;};struct Global14FF{u8 pad[0xf9c];void*child;};struct Obj15151{u8 pad[0x2e];u16 id;u8 gap30[6];u16 other;u8 gap38[0x3d4];Model151*child;};struct Obj156FF{u8 pad[0x8bc];u32 state;u8 gap[0x16c];u32 mode;};
struct QueryGlobal16{s8 flag;u8 pad[7];f32 value;void*result;};struct Obj1657{u8 pad[0x8bc];u32 state;u8 gap[0x50];s8 flag;};struct Child1664{u8 pad[0x18];BitFlag flags;u8 gap1c[0x54];u8 kind;};struct Array1664{u8 pad[0x18];u32 count,max;Child1664**data;Child1664*at(u32 n){return n<count?data[n]:0;}};struct Obj1664:Array1664{u8 gap24[0x81];u8 flag;};struct Obj172C7{u8 pad[0x430];Timer3 timer;u32 extra;Model151*child;u32 unused,unused448;f32 rate,zero;};
struct Obj1A98:ActorMotion{u8 gap[0x55c];u32 count;};struct Obj1AAC:ActorMotion{u8 gap[0x51c];u32 count;};
struct Obj1BF9D{u8 pad[0x484];Model151*child;u8 gap[0xc];u8 flag;};
struct Obj1C0B{u8 pad[0x410];u8 flag;u8 gap[0x1f];void*first;u32 spare;Model151*second;};
struct Float1C60{u8 pad[0x154];f32 value;};struct Obj1C60{u8 pad[0x40c];Float1C60*first;void*second;};
struct NativeFlagByte16{u8 value;NativeFlagByte16();};struct Obj1E6A6{u8 pad[0x476];u8 flag;u8 gap;u8 receiver[0x184];u8 control[0x160];u8 resource[4];};
struct Obj20EC{u8 pad[0x8bc];u32 state;u8 gap[0xe0];CounterPair timer;u8 gap9a8[0x2f0];f32 rate;};
struct Obj21F848:ActorMotion{u8 gap[0x680];Timer3 timer;};
struct Obj22465{u8 pad[0x3d0];Vec3 pos;u8 gap[0x90];u8 flag;};struct Global22465{u8 pad[0x18];void*child;};
struct Obj242A{u8 pad[0x30];s16 frames;u8 gap[0x42e];Timer3 timer;};struct Obj243D{u8 pad[0x324];u8 control[4];};
struct Obj24B1{u8 pad[0x420];s8 kind;u8 gap[0x23];u32 count;};
struct Obj251F{u8 pad[0x3d0];Vec3 pos;u8 gap[0x120];s32 count;};struct Obj2528{u8 pad[0x4f4];Virtual2540*first;u8 gap[0x28];void*second;u8 gap524[0x4c];u32 value;u8 gap574[0x324];u8 flag;};
struct Obj257E{u8 pad[0x3c];u32 count;u8 gap[0x20];s16 state;};struct Handle2583{void*value;Handle2583(void*const*);~Handle2583();};struct Obj2583{u8 pad[0xc];void*child;};
struct Obj2591{u8 pad[0xc];void*child;u8 gap[0x5a];u8 flag;};
struct Obj15BA5{u8 pad[0x2e];u16 id;u8 gap[0x56c];BitFlag flags;};struct Arg15CE{u32 spare,value;};struct Obj15CE4{u8 pad[0xf68];Vec3 pos;u8 gap[0x1c];u32 saved,delta;};
struct Obj1639D:ActorMotion{u32 word;u8 gap[0x1b0];BitFlag flags;};struct Obj165F3{u8 pad[0xfb];u8 flag;};
struct Entry1682{u8 pad[0x10];Virtual2540*child;u8 gap[0x21];u8 flag;u8 tail[2];};struct Array1682{u8 pad[8];u32 count;Entry1682*data;Entry1682&operator[](u32 i){if(i<count)return data[i];return data[0];}};
struct Obj16E834{u8 pad[0x2e0];u32 state;u8 gap[0x114];f32 value;};struct Obj1770E{u8 pad[0x30];s16 frames;u8 gap[0x472];Timer3 timer;};
struct Obj19C53{u8 pad[0x2cc];u32 value;u8 gap[0x181];u8 active,done;u8 gap453;u8 request[4];};struct Obj1A454:Obj1639D{u8 gap5a0[0x350];f32 rate;};struct Obj1A82B:ActorMotion{u8 gap[0x4d4];u32 state;u8 gap8c0[0x28];CounterPair timer;};
struct Obj1B20E{u8 pad[0x829];u8 flag;u8 gap[0x92];u32 state;};struct Obj1B59D{u8 pad[8];Vec3 source;u8 gap[0x3bc];Vec3 pos;u8 gap3dc[0x4e0];u32 state;};
struct Obj1C215{u8 pad[0x40c];void*child;u8 gap[0x3c];u8 flag;};
struct AnimFrameC7{u8 pad[8];f32 current;u32 spare;f32 rate,end;u8 gap[0xe];u8 dirty;void set(f32 v){if(current!=v){current=v;dirty=1;}}};struct AnimArrayC7{u8 pad[0xc];s32 count;u32 spare;AnimFrameC7*data;AnimFrameC7&operator[](s32 i){if((u32)i<(u32)count)return data[i];return data[0];}};struct Obj1C7E9{u8 pad[0x42c];AnimArrayC7*anim;};
struct Obj1C7F7{u8 pad[0x30];s16 frames;u8 gap[0x422];Timer3 timer;};
struct Obj1CB93{u8 pad[0x7a0];void*resource;u8 gap7a4[0x9c];u32 handle,mode;};
struct Obj1CF38{u8 pad[0x40c];u32 state;u8 gap410[0x2c];CounterPair timer;};struct Obj20B93:ActorMotion{u8 gap3e8[0x5f0];u8 flag;u8 gap9d9[0x23b];u16 values[6];};
struct Obj21FB5{u8 pad[0x8c0];u32 state;u8 gap8c4[0x1a4];Timer3 timer;};struct Obj224C8{u8 pad[0x5fd];u8 a;u8 gap5fe[0x8e];void*child;u8 gap690[0xbf];u8 b;};
struct Obj22B03{u8 pad[0x8fc];u32 state;u8 gap900[0x170];CounterPair timer;u8 gapA78[0x23c];s32 count;};
struct Node2306{Node2306*prev,*next;};struct Entry2306{Entry2306*freeNext;Node2306 node;};struct List2306{Node2306 root;u32 count;Entry2306*free;};struct Obj2306F{u8 pad[0x34];List2306 list;};
struct Sub_002467EC{u8 pad[0x10];Model172*child;u8 gap14[0x24];u16 count;};struct Obj_002467EC{u8 pad[0x400];Sub_002467EC sub;};
struct Obj_0024AB18{u8 pad[0x24];u32 source;u8 gap28[0x3c0];u32 angle;u8 gap3ec[0x5c];u32 count;};struct Obj_00159BA8{u8 pad[0x8bc];u32 state;u8 gap8c0[0x9c];CounterPair timer;};
struct Child_0015C534{u8 pad[0xe2c];s8 kind;};struct Obj_001692F8{u8 pad[0x24];u32 count,capacity;void*data;u8 gap30[0x48];u32 value;u8 flag;};struct Arg_001692F8{u32 count,capacity;void*data;u8 gapc[0x48];u32 value;u8 flag;};
struct Child_0016B658{u8 pad[0x50];u8 flags;};struct Entry_0016B658{Child_0016B658*child;u8 gap4[0x13];u8 flag;u8 tail18[0x20];};struct Array_0016B658{Entry_0016B658 items[51];Entry_0016B658&operator[](u32 i){if(i<51)return items[i];return items[0];}};struct Obj_0016B658{u8 pad[0x284];Array_0016B658 array;u8 gapdac[0x1fa];u8 flag;};
struct Obj_0017A760{u8 pad[0x984];u32 mode;u8 gap988[8];u8 active;u8 gap991[0xf];u8 flag;};struct Obj_0017D38C{u8 pad[8];Vec3 source;u8 gap14[0x354];Vec3 a;u8 gap374[0x5c];Vec3 b;};
struct Obj_0017E274{u8 pad[0x3d0];Vec3 pos;u8 gap3dc[0x45c];f32 amount;u8 gap83c[0x15c];Vec3 saved;u8 gap9a4[0xa];u16 count;};
struct Obj_00181AD0{u8 pad[0x960];u32 state;u8 kind;u8 gap965[0x6f];CounterPair timer;u8 gap9dc[0xa0];Vec3 saved;};
struct Obj_00192F24{u8 pad[0x40c];void*first;u8 kind;u8 gap411[0x17];void*second;u8 gap42c[0x18];u8 flag;};

bool f1634F8(Obj1639*p){if(!p->m920)return false;((StateMgr<Own_00658604>*)(&p->state))->changeState(5);return true;}
}

// 00163524  from work7/ds2/v163524_a_nw.cpp
namespace k8 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef long long s64;
typedef float f32;
typedef double f64;
typedef unsigned long ulong;

struct BitFlag32 {
    u32 v;
    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u32 m) { change(m, true); }
    void reset(u32 m) { change(m, false); }
};

struct BitFlag16 {
    u16 v;
    void change(u16 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u16 m) { change(m, true); }
    void reset(u16 m) { change(m, false); }
};

extern void func_004FABDC(void*, int, int, int);
extern void func_00163DD4(void*, int);
extern void func_004F87F8(void*, int);
extern s32 func_004FB208(void*, int, int, int, int);


void func_00163524(void* self) {
    func_004FABDC(self, 1, -1, 0);
    func_00163DD4(self, 0);
    func_004F87F8(self, 0);
    if (func_004FB208(self, 0, 0, 0, 0)) ((StateMgr<Own_00658604>*)((char*)self + 0x8bc))->changeState(0xb);
}
}

// 0016358C  from work8/audit_reloc/fix/src/0016358C.cpp
namespace k9 {
typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;



void func_001241EC(u8* self) {
    if (*(u8*)(*(u32*)(self + 0x510) + 4) != 0) return;
    u8* p = self + 0x8bc;
    s16 v = *(s16*)(self + 0x508);
    if (v <= 0) {
        ((StateMgr<Own_00658604>*)(p))->changeState(12);
        return;
    }
    if (self[0x920] == 0) {
        ((StateMgr<Own_00658604>*)(p))->changeState(7);
        return;
    }
    ((StateMgr<Own_00658604>*)(p))->changeState(2);
}
}

// 0016377C  from work7/gpt16/func_0016377C_nw.cpp
namespace k10 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Vec3 { f32 x,y,z; void setAdd(const Vec3&,const Vec3&); void setSub(const Vec3&,const Vec3&); };
// Address-based names denote recovered views, not original SDK names.
struct Actor150 {
    u8 pad0[0x3a0]; u32 m3a0;
    u8 pad3a4[0x70]; void* m414;
};
struct Table255 { u8 pad0[0x28]; u32 values[1]; };
struct Pair256 { u8 pad0[0x20]; f32 a,b; };
struct Param169 { u8 pad0[0x1c8]; void* m1c8; };
struct Actor169 { u8 pad0[0x2d0]; Param169* m2d0; u8 pad2d4[0x1b8]; void* m48c; void* m490; void* m494; };
struct CounterPair { u32 cur,max; void start(u32 n) { cur=0;max=n; } };
struct Obj171 { u8 pad0[0x2cc]; CounterPair timer; };
struct Vec4 { f32 x,y,z,w; };
struct Obj178 { u8 pad0[0x10]; Vec4 value; };
struct Obj17E { u8 pad0[0xbee]; u8 mbee; };
struct Obj197 { u8 pad0[0x498]; u8 m498; };
struct Obj230 { u8 pad0[0x2d4]; u8 m2d4,m2d5; };
struct Interp256 { u8 pad0[0x28]; u8 interp[0x18]; f32 m40; };
struct Holder256 { u8 pad0[0x18]; Interp256* m18; };
struct Sub151 { u8 pad0[0x64]; u8 value[0x3c]; u8 dirty; };
struct Holder151 { u8 pad0[0x1c]; Sub151* m1c; };
struct ActorMotion { u8 pad0[0x3dc]; Vec3 velocity; };
struct BitFlag { u32 v; void change(u32 mask,bool on) { if(on)v|=mask;else v&=~mask; } void set(u32 mask) { change(mask,true); } void reset(u32 mask) { change(mask,false); } };
struct Flags163 { u8 pad0[0x59c]; BitFlag flags,flags5a0; };
struct Model172 { u8 pad0[0x158]; f32 m158; void set(f32 v){m158=v;} };
struct Obj172 { u8 pad0[0x43c]; Model172* m43c; };
struct Obj189 { u8 pad0[0x2d7]; u8 m2d7; u8 pad2d8[0x224]; s32 m4fc; };
struct Obj19A { u8 pad0[0x14]; void* m14; };
struct CriticalSection { ~CriticalSection(); };
struct Obj1B8 { u8 pad0[0x50]; CriticalSection lock; ~Obj1B8(); };
struct Obj255 { u8 pad0[0x24]; u8 m24,m25; };
struct Model151 { u8 pad0[0x44]; u8 m44;void set(u8 n){m44=n;} };
struct Actor151 { u8 pad0[0x40c]; Model151* m40c; };
struct State171 { u8 pad0[0x70]; u8 m70; };
struct Obj184 { u8 pad0[0x9f9]; u8 m9f9; };
struct Obj1B0 { u8 pad0[0x910]; u8 m910; };
struct Sub1B9 { u8 pad0[0x14]; u32 a,b,c; void clear(){a=0;b=0;c=0;} };
struct Obj1B9 { u8 pad0[0x10]; Sub1B9 sub; };
struct Elem1BB { u8 data[32]; };
struct Obj1BB { u8 pad0[0x10]; Elem1BB* current; u8 pad14[0xd4]; u32 count; Elem1BB* data; };
struct Sub1C4 { u8 pad0[0x30]; u8 m30; };
struct Obj1C4 { u8 pad0[0x42c]; Sub1C4* m42c; };
struct Obj1CC { u8 pad0[0x990]; u8 m990; };
struct Virtual197 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void call(int); u8 pad4[0x4a8]; u8 m4ac; };
struct Obj244 { u8 pad0[0x989]; u8 m989; };
struct Obj24E { u8 pad0[0x704]; u32 m704; u8 m708; };
struct Obj258 { u8 pad0[0x40]; s32 m40; u32 m44; void* m48; };
struct Transform151 { u8 pad0[0x10]; Vec3 scale; Sub151* m1c; };
struct Obj166 { u8 pad0[0x108]; u8 sub[4]; };
struct Child16E { virtual void v0();virtual void v1();virtual void v2(); };
struct Obj16E { u8 pad0[0x3d0]; Child16E* child; };
struct Obj1721 { u8 pad0[0x2b8];u32 m2b8;u8 pad2bc[0x25];s8 m2e1,m2e2;u8 m2e3; };
struct Obj1724 { u8 pad0[0x35];u8 flags; };
struct Obj17D { u8 pad0[0x7c0];void* m7c0; };
struct Obj191 {u8 pad0[0x584];Holder151* m584;u8 pad588[8];f32 m590;};
struct Obj195 {u8 pad0[0x444];u32 m444;};
struct Obj1BC {u8 pad0[0x628];void* child;};
struct Obj1BD {u8 pad0[0x40c];u8 state[4];};
struct Obj1C0 {u8 pad0[4];u8 sub[0x2d3];u8 m2d7;};
struct Obj1C3 {u8 pad0[0x7c4];void* child;};
struct Child230 {virtual void v0();};
struct Obj2306 {u8 pad0[0x14];Child230* child;};
struct Obj230D {u8 pad[0x12c];u32 counter;u8 done;};
struct Obj2314 {u8 pad0[0x20];u8 interp[0x54];f32 m74;};
struct Obj2393 {u8 pad0[0xd0];void* child;};
struct Obj23C {u8 pad0[0x464];Vec3 value;};
struct Arg23C {u32 m0;Vec3 value;};
struct Obj253 {u8 pad0[0x3d0];Vec3 pos;u8 pad3dc[0x278];u8 sub654[0x30];u8 sub684[4];};
struct Obj2551 {u8 pad0[0x94];u32 entries[32];};
struct Obj2553 {u8 pad0[0x2c];u32 flag;};
struct Obj166C {u8 pad0[0xa4];u8 current,pending;};
struct BitFlag8{u8 v;void set(u8 n){v|=n;}};
struct Obj168 {u32 m0;Obj168* child;u8 pad8[0x68];BitFlag8 flags;};
struct Global171 {u8 pad0[0x44];void* field;};
struct Sub174 {u8 pad0[0x28];u16 id;};
struct Obj174 {u8 pad0[0x43c];Sub174* child;};
struct Obj1778 {u8 pad0[0x788];u8 state[4];};
struct Obj1A0 {u8 pad0[0x9d0];u8 state[4];};
struct Obj1A72 {u8 pad0[0x937];u8 m937;};
struct Arg1A99 {u8 pad0[0x20];u16 flags;};
struct Sub61 {u8 pad0[0x61];u8 flag;void set(u8 n){flag=n;} };
struct Obj1AE {u8 pad0[0x909];u8 m909;u8 pad90a[0x96];Sub61* m9a0;u8 pad9a4[0x3c];u8 m9e0;};
struct Obj1B03 {u8 pad0[0x90c];u8 state[4];};
struct Obj1B6B {u8 pad0[0x38];u32 state;s8 m3c;};
struct Flag16{u16 v;Flag16(){}Flag16(u16 n):v(n){}void reset(u16 n){*this=Flag16(v&~n);}};
struct Sub1B6D{u8 pad0[0x16];Flag16 flags;};
struct Obj1B6D{u8 pad0[0x14];Sub1B6D* child;u8 pad18[0x46];u8 m5e,m5f;};
struct Obj1C2D {u8 pad0[0x84c];u16 id;};
struct Word4 {s32 v;Word4(s32 n):v(n){}};
struct Obj21C {u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0xdb0];Word4 m1350;u8 pad1354[0x18];Word4 m136c;};
struct Obj21F {u8 pad0[0x8c4];u8 m8c4,m8c5;};
struct Obj21FF{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x624];u32 mA0C,mA10;};
struct Obj22FE{u8 pad0[0x250];s32 counter;};
struct Obj2313{u8 pad0[0x38];u8 state[0x24];u8 sub[4];};
struct Obj23A{u8 pad0[0x46c];u8 kind;u8 pad46d[0x17];u8 a,b;};
struct Obj248{u8 pad0[0x4b8];u8 flag;};
struct Obj2538{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x98];u8 flag;};
struct Obj2559{u8 pad0[0xfc];u8 a,b;};
struct Obj2588{u8 pad0[0x14];u8 sub[4];};
struct Model1511{u8 pad0[0x14];Vec3 value;};
struct Obj1511{Model1511* model;u8 pad4[0xc];Vec3 scale;Sub151* sub;};
struct Obj1533{u8 pad0[0x8fc];u32 m8fc;};
struct Obj15D{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x8c0];u8 sube60[4];};
struct Obj1639{u8 pad0[0x8bc];u32 state;s8 cur;u8 pad8c1[0x5f];u8 m920;};
struct Obj1726{u8 pad0[0x10];u8 buf[0x2a4];BitFlag flags;};
struct Obj180{u8 pad0[0x960];u8 state[4];};
struct Obj187{u8 pad0[0x4fc];s32 counter;};
struct Obj18C{u8 pad0[0x4f3];u8 flag;};
struct Timer3{u32 cur,max;f32 rate;void start(u32 n,u32 c=0){max=n;if(n)rate=1.0f/n;else rate=0;cur=c;}};
struct Obj197C{u8 pad0[0x440];Timer3 timer;};
struct Interp1994{u16 a,b;u32 m4;void* value;};
struct Obj1994{u8 pad0[0x1c];void* child;u8 pad20[0x24];Interp1994 interp;};
struct Obj1AA3{u8 pad0[0x904];s32 counter;};
struct Obj1AE9{u8 pad0[0x90c];u32 state;u8 pad910[0xc4];u32 m9d4;};
struct Obj1B08{u8 pad0[0x90c];u32 state;u8 pad910[0x10c];u32 mA1C;};
struct Obj1B0878{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x344];u32 m8e4;u8 pad8e8[0x21];u8 m909;u8 pad90a[0xae];const s32* ptr;};
struct Obj1B2A{u8 pad0[0x8bc];u32 state;u8 pad8c0[0x50];u8 flag;};
struct Obj1B48{u8 pad0[0x3e8];s32 angle;u8 pad3ec[0x568];s32 target;};
struct Obj1B6DE{u8 pad0[0x1c];void* child;};
struct Obj1CD{u8 pad0[0x410];Holder151* child;u8 pad414[0x58];u8 sub46c[4];};
struct Obj1CF{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0x158];void* child;};
struct Obj21F0{u8 pad0[0x8c0];u32 state;};
struct Obj22E9{u8 pad0[0xa7c];s32 counter;};
struct View2314{u16 type;s16 index;u32 m4;void* object;};
struct Obj2325{u8 pad0[0x18];BitFlag flags;void* child;};
struct Element2331{u32 words[0x1707];};
struct Obj2331{u8 pad0[0x10];Element2331 items[2];u8 index;};
struct FrameElem{u8 pad0[0x10];float frame;};
struct FrameArray{u8 pad0[0xc];s32 count,max;FrameElem* data;FrameElem&operator[](s32 n){if((u32)n<(u32)count)return data[n];return data[0];}};
struct Obj2427{u8 pad0[0x418];FrameArray* array;};
struct Obj2468{u8 pad0[0x368];Vec3 a;u8 pad374[0x5c];Vec3 b;};
struct Obj258C{u8 pad0[0xc];u8 sub[0x34];s32 m40;u8 pad44[0x20];u8 flag;};
struct Obj15112{u8 pad0[0x4f4];void* a;u8 pad4f8[0x54];void*b;};
struct Obj151B{u8 pad0[0x40c];u32 state;u8 pad410[0x20];s32 counter;};
struct ObjEnemy8BC{u8 pad0[0x8bc];u32 state;};
struct Obj15C6{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0xa70];u32 mE58;};
struct Obj17A4{u8 pad0[0x3a];u16 id;u8 limit,count;};
struct Obj1868{u8 pad0[0x9c6];u8 kind;};
struct Obj188F{u8 pad0[0x4f4];void*a;u8 pad4f8[0x34];void*b;};
struct Obj1910{u8 pad0[0x5a8];Timer3 timer;};
struct Obj1993{u8 pad0[0x20];u8 state[0x24];u8 a[0xc];u8 b[0x29];u8 flag;};
struct Obj19F6{u8 pad0[0x43c];void*child;u8 pad440[0xde8];u32 m1228,m122c;};
struct Arg1A05{u8 pad0[0x21];s8 kind;};
struct Obj1A44{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x508];f32 extra;};
struct Obj1BD2{u8 pad0[0x438];Timer3 timer;};
struct Obj1BF9{u8 pad0[0x498];u32 state;};
struct Obj1C2B{u8 pad0[0x78c];u8 flag;u8 pad78d[0xbf];u16 id;};
struct Child2228{u8 pad0[0xc];void*dead;u32 m10;u32*value;};
struct Obj2228{u8 pad0[0x1c];Child2228*child;};
struct Obj22B7{u8 pad0[0x968];u8 sub[4];};
struct Obj22FA{u8 pad0[0x250];u32 state;};
struct Obj31CB{u8 pad0[0x70];void*a;u32 m74;void*b;};
struct Store230D{u8 pad0[0x14];u32 value;};struct Global230D{u8 pad0[0x64];Store230D*child;};
struct Virtual230D{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual u32 value();};
struct Obj2520{u8 pad0[0x4f4];void*a;u8 pad4f8[0x28];void*b;};
struct Sub255D{u8 pad0[0x102];u16 count;};struct Child255D{u8 pad0[0x40c];Sub255D sub;};struct Owner255D{u8 pad0[0x10];Child255D*child;};
struct Obj257A{u8 pad0[0xc];u8 sub[0x59];u8 a,b;};
struct Obj15E2{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x378];u8 flag;u8 pad919[0x68b];f32 rate;u8 padfa8[0x10];u32 counter;};
struct Entry16B0{u8 pad0[8];Vec3 pos;u8 pad14[0x24];};struct Obj16B0{u8 pad0[0x284];Entry16B0 items[0x33];Entry16B0*at(u32 n){return n<0x33?&items[n]:&items[0];}};
struct Obj16E9{u8 pad0[0x3c0];s32 id;u8 pad3c4[0x3a];u8 flag;};
struct Obj172C{u8 pad0[0x430];Timer3 timer;u32 m43c;Model151*child;};
struct Obj173F{u8 pad0[0x418];u32 state;u8 flag;};
struct Obj173FF{u8 pad0[0x440];Timer3 timer;u32 m44c;u8 flag;};
struct Obj188B{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0xf8];Vec3 pos,velocity;u8 pad3e8[0x114];s32 counter;};
struct Obj1912{u8 pad0[0x4f8];u32 state;};
struct Obj197E{u8 pad0[0x43c];Sub61*child;Timer3 timer;};
struct Obj19B8{u8 pad0[0x440];Timer3 timer;u8 flag;};
struct Obj19BC{u8 pad0[0x41c];u32 state;};
struct Obj19C3{u8 pad0[0x344];void*child;};struct EffRet3{u32 a,b,c;};
struct Obj19DF{u8 pad0[0x8ec];f32 rate;};
struct Obj1B2A44{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x520];u32 value;};
struct Obj1C66{u8 pad0[0x414];s32 state;};
struct Model2252{u8 pad0[0x58];float a,b,c;};struct Obj2252{u8 pad0[0x598];Model2252*child;u8 pad59c[0xe9];u8 a;u8 pad686[0xc8];u8 b;};
struct Obj2272{u8 pad0[0x74a];u8 flag;};
struct Obj243E{u8 pad0[0x8ac];BitFlag flags;};struct Obj2483{u8 pad0[0x410];u32 state;s8 kind;};
struct Sub255C{u8 pad[0xf9];u8 a,b,c;};struct Child255C{u8 pad[0x40c];Sub255C sub;};struct Owner255C{u8 pad[0x10];Child255C*child;};
struct Obj257F{u8 pad0[0xc];u8 sub[0x59];u8 a,b,c;};
struct Obj1507{u8 pad0[0x39c];u8 sub[4];};struct Obj15ADD{u8 pad0[0x960];void*child;};struct Obj1738{u8 pad0[0x4bc];u8 flag;};
struct Global1747{u8 pad0[0x44];void*value;};struct Obj1756{u8 pad0[0x2e];u16 id;u8 pad30[0x400];void*child;};
struct Obj1874{u8 pad0[0x3a0];u32 id;u8 pad3a4[0x314];void*child;};
struct Obj187F:Obj188F{u8 pad530[0xa5];u8 flag;};
struct Arg1881{u8 pad0[8];u32 value;u8 padc[0x14];u16 flags;};
struct Obj1910E{u8 pad0[0x3d0];Vec3 pos,velocity;u8 pad3e8[0x1a0];u8 flag;u8 pad589[0x37];u8 sub[4];};
struct Obj195F{u8 pad0[0x24];u32 initial;u8 pad28[0x3c0];u32 angle;};
struct Obj197C18{u8 pad0[0x40c];u32 state;u8 pad410[0x30];CounterPair timer;};
struct Obj197EE{u8 pad0[0x438];Sub61*child;u32 m43c;Timer3 timer;};
struct Obj19FB{u8 pad0[0x3e0];f32 y;u8 pad3e4[0xde4];void*child;};
struct Obj1B30{u8 pad0[0x508];s16 counter;u8 pad50a[0x3b6];u8 kind;};struct Arg1B30{u8 pad0[0x24];u8 kind;};
struct Obj1BB7{u8 pad0[0x11c];BitFlag a[8];BitFlag b[8];};
struct Obj1BF6{u8 pad0[0x40c];void*child;u32 m410,m414;Model151*model;};
struct Obj1C47{u8 pad0[0x42c];void*child;u32 m430,m434;Model151*model;};
struct Obj1C45{u8 pad0[0x410];Timer3 timer;};
struct Obj1C1F{u8 pad0[0x41c];u32 state;u8 pad420[0x20];CounterPair timer;};
struct Obj1CCF:ActorMotion{u8 pad3e8[0x44];u16 id;};
struct Obj1CD0{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0x134];void*a;void*b;void set(u8 n){flag=n;}};
struct Obj1CD1{u8 pad0[0x425];u8 a,b;u8 pad427[5];u16 id;};
struct Obj21F7{u8 pad0[0x8c0];u32 state;u8 pad8c4[0x1a4];CounterPair timer;};
struct Obj224D{u8 pad0[0x594];void*a;u8 pad598[0x65];u8 flag;u8 pad5fe[0x9a];void*b;};
struct Obj225D{u8 pad0[0x468];s32 state;u8 pad46c[0x20];u8 sub[4];};
struct Obj229D{u8 pad0[0x8fc];u32 state;u8 pad900[0x170];CounterPair timer;};
struct Obj2476{u8 pad[0x434];void*child;u8 gap[0x10];Sub61*a,*b;};
struct Child2542{u8 pad;u8 kind;};struct Arg2542{u8 pad[0x2c];Child2542*child;};struct Obj2542{u8 pad[0x480];u8 flag;};
struct Obj2568{u8 pad[0x28];u8 interp[0x18];f32 a,b;};
struct Obj2582{u8 pad[0x60];u16 id;u8 gap[0xa];u8 flag;};struct Global2582{u8 pad[0x44];u32 value;};
struct Virtual1514{virtual bool call(void*);};struct Obj1514{u8 pad[0x410];Model151*model;u8 gap[8];Virtual1514*child;};
struct Obj1563:ActorMotion{u8 gap[0x528];f32 rate;};
struct Obj1573:ActorMotion{u8 gap[0x1b4];BitFlag flags;};
struct Obj15C5{u8 pad[0x2e];u16 id;};
struct Obj1633{u8 pad[0x8bc];u32 state;u8 gap[0x48];CounterPair timer;};
struct Child165F{u8 pad[0x10c];s32 value;};struct Global165F{u8 pad[0x18];Child165F*child;};
struct Virtual182E{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();virtual void v40();virtual void v41();virtual void v42();virtual void call(s32,s32);};struct Obj1946{u8 pad[0x4ce];s8 flag;};
struct Obj19E1{u8 pad[0x8e0];u32 value;u8 gap[8];f32 rate;};struct Obj1A93{u8 pad[0x8bc];u32 state;u8 gap[0x84];u32 value;};
struct Obj1AAF{u8 pad[0x904];u32 state;};struct Obj1AE8:ActorMotion{u8 gap[0x521];u8 flag;};
struct Obj1B23{u8 pad[0x8bc];u32 state;u8 kind;};struct Obj1B9A{u8 pad[0x418];u8 flag;u8 gap[0x63];void*child;};
struct Obj1BD0{u8 pad[0x40c];u32 state;u8 gap[0x28];CounterPair timer;};
struct Obj1BF7{u8 pad[0x414];u32 value;u8 gap[4];u8 sub[4];};
struct Obj1C1E{u8 pad[0x40c];void*child;u8 gap[0x3c];u8 flag;u8 gap44d[3];Model151*model;};
struct Obj1C21{u8 pad[0x440];Timer3 timer;u8 gap[4];Model151*model;};
struct Obj1C74{u8 pad[0x414];u32 state;u8 gap[0x20];CounterPair timer;};
struct Obj1C8D{u8 pad[0x40c];u32 state;u8 gap[0x94];CounterPair timer;};
struct Obj1BF98{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual s32 query(void*);u8 pad[0x4c8];u8 a,b;};
struct Obj21F8{u8 pad[0x8c0];u32 state;u8 gap[0x24];u8 sub[4];};struct Obj2209{u8 pad[0x8c5];u8 kind;u8 gap[0x1e];u8 other;};struct Obj224B{u8 pad[0x618];u32 id;u8 gap[0x138];u8 flag;};
struct Obj2319{u8 pad[0x4c];s32 state;u8 gap[0x31];u8 flag;};
struct Arg23D6{u8 pad[0x28];Vec3 pos;};struct Obj240F{u8 pad[0x3d0];Vec3 pos,velocity;};struct Obj2415{u8 pad[0x4c0];u32 state;};
struct Obj2428{u8 pad[0x43c];u32 state;u8 gap[0x20];CounterPair timer;};struct Obj24F1{u8 pad[0x480];u32 state;u8 gap[0x3c];CounterPair timer;};
struct Obj2507{u8 pad[0x491];u8 flag;u8 gap[3];s8 kind;u8 gap496[7];u8 done;};struct Obj2520C{u8 pad[0x500];s8 kind;};struct Obj2536{u8 pad[0x424];s8 kind;};
struct Sub2507{u8 pad[0x91];u8 flag;u8 gap[3];s8 kind;u8 gap496[7];u8 done;};struct Obj2507S{u8 pad[0x400];Sub2507 sub;};
struct Sub1539{u8 pad[0x2c];BitFlag flags;};struct Obj1539:ActorMotion{u8 gap[0x3c];Sub1539*child;u8 gap428[0x4e0];u32 value;};
struct Flag154C{u8 pad[4];u8 flag;};struct Obj154C{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x3a8];u32 state;};struct Arg158C{u8 pad[0x21];s8 kind;u8 gap;u8 variant;};
struct Sub154C{u8 pad[8];s16 count;u8 gap[6];Flag154C*child;s16 get()const{return count;}};struct Obj154CS{u8 pad[0x500];Sub154C sub;u8 gap[0x3a8];u32 state;s16 get()const;};
struct Entry15C2{u8 pad[0x10];f32 value;};struct Array15C2{u8 pad[0xc];u32 dead,m10;Entry15C2*value;};struct Child15C2{u8 pad[0x1c];Array15C2*child;};struct Obj15C2{u8 pad[0x960];Child15C2*child;};
struct Obj15CE{u8 pad[0x2e];u16 id;u8 gap[0x3ac];Vec3 velocity;u8 gap3e8[0x530];u8 a;u8 gap919[0x95];u8 b;};
struct Obj15D4{u8 pad[0x8bc];u32 state;u8 gap[0x5a0];u8 sub[4];};
struct Obj163B:ActorMotion{u8 gap[0x520];Timer3 timer;};
struct Virtual1661{virtual void call();};struct Obj1661{u8 pad[0x14];Virtual1661*child;u8 gap[0xe0];u8 a,b,c,d;};
struct Obj16E8{u8 pad[0x3c0];s32 id;u8 gap[0x34];f32 value;u8 gap3fc[2];u8 flag;};
struct Obj172C1{u8 pad[0x430];Timer3 timer;u8 gap[0xc];f32 a;u32 m44c;f32 b;};
struct Obj17A6{u8 pad[0x8ac];BitFlag flags;u8 gap[0xd4];u32 value;u8 counter;};
struct Obj1894{u8 pad[0x3e8];u32 value;u8 gap[0x114];u8 kind;u8 gap501[0x1b5];u8 a;u8 gap6b7[0x29];u8 b;};struct Obj1962{u8 pad[0x40c];void*a;u8 gap[8];void*b;u8 gap41c[0x28];u32 value;};
struct Obj19FB9{u8 pad[0x11d4];Timer3 timer;u8 gap[0x42];u8 flag;};struct Obj1A5F4{u8 pad[0x3d0];Vec3 pos;u8 gap[0x540];Vec3 saved;};
struct Obj1BD28{u8 pad[0x40c];u32 state;u8 gap[0x41];s8 flag;};struct Obj1CCE{u8 pad[0x3d0];Vec3 pos;u8 gap[0xf8];u32 state;};struct Obj1CD09{u8 pad[0x4f9];u8 index;};
struct Obj1CF00{u8 pad[0x43c];Timer3 timer;};struct FloatValue1CF{u8 pad[0x14];f32 value;};struct Array1CF{u8 pad[0xc];u32 dead,m10;FloatValue1CF*value;};struct Obj1CF04{u8 pad[0x434];Array1CF*child;u8 gap[0x10];f32 rate;};
struct Obj21F2{u8 pad[0x9f4];Sub61*child;u8 gap[0x54];f32 value;};struct Obj2227{u8 pad[0x1c];void*child;};
struct Obj22A2{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x3e8];u32 state;};struct Obj22E8{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x568];u32 state;};
struct Obj158C{u8 pad[0x3d0];Vec3 pos,velocity;u8 gap[0x4d4];u32 state;};struct Obj17B8{u8 pad[0x7b0];void*a;u8 gap[8];void*b;};struct Obj1816:ActorMotion{u8 gap[0x5ec];Timer3 timer;};struct Obj18C3{u8 pad[0x4ec];u8 flag;u8 gap[0x73];u8 sub[4];};
struct Obj1B684{u8 pad[0x14];void*child;u8 gap[0xe0];u8 a,b,c;};
struct Entry1B6A{u8 pad[0x35];u8 flag;u8 tail[2];};struct Array1B6A{u8 pad[8];u32 count;Entry1B6A*data;Entry1B6A&operator[](s32 i){if((u32)i<count)return data[i];return data[0];}};struct Obj1B6A{u8 pad[0x1c];Array1B6A*array;u8 gap[2];s16 index;};struct Obj1B6C{u8 pad[0x1c];Array1B6A*array;u8 gap[0xe];s16 index;};
struct Obj1C30{u8 pad[0x7b0];void*items[2];u8 gap[8];void*child;};struct Counter16{int v;Counter16(int n):v(n){}operator int()const{return v;}Counter16&operator++(){++v;return*this;}};struct Obj1C64{u8 pad[0x4b0];Timer3 timer;u32 mode;f32 value;};
struct Obj228C{u8 pad[0x324];u8 eff[0x28];u8 gap[0x468-0x34c];u32 state;u8 gap46c[0x2d0];u8 flag;};struct Obj22B4{u8 pad[0x8fc];u32 state;u8 gap[0x170];CounterPair timer;};struct Obj22CA{u8 pad[0x36];u16 id;u8 gap[0x8fc-0x38];u32 state;};struct Obj22F1{u8 pad[0xa58];u8 flag;u8 gap[3];CounterPair timer;u8 gapA64[0x18];u32 state;};
struct Global230D9{u8 pad[0x33e];Flag16 flags;};struct Obj23E0{u8 pad[0x788];u32 state;u8 gap[0x48];Obj257F*child;};struct Obj24F2{u8 pad[0x41c];u8 sub[4];u8 gap[0x90];void*child;};
struct Obj2521:ActorMotion{u8 gap[0x10c];void*a;u8 gap4f8[0x28];void*b;};struct Virtual2540{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void call(u32);};struct Obj2540{u8 pad[0x458];u32 value;u8 gap[0x2c];Virtual2540*a;void*b;u8 gap490[0x350];u8 flag;};struct Flags254E{u16 v;Flags254E(){}Flags254E(u16 n):v(n){}void set(u16 m){*this=Flags254E(v|m);}};struct Child254E{u8 pad[0x16];Flags254E flags;};struct Obj254E{u8 pad[0x14];Child254E*child;u8 gap[0x20];u8 timer[4];};struct Obj2571{u8 pad[0x1c];u32 value;u8 gap[8];u8 sub[4];u32 source;u8 gap30[0x14];u32 saved;};struct Result2571{u32 a,b;};
struct Child1512{u8 pad[0x88];Vec3 value;u8 gap[0xc];u8 flag;};struct OwnerPos{u8 pad[0x3d0];Vec3 pos;};struct Obj1512{OwnerPos*owner;Vec3 offset;u8 gap[0xc];Child1512*child;};struct Obj1537{u8 pad[0x910];s8 kind;};struct VecCtor16{f32 x,y,z;VecCtor16(){}VecCtor16(f32 a,f32 b,f32 c):x(a),y(b),z(c){}};struct Obj1566{u8 pad[0x464];VecCtor16 velocity,pos;u8 gap[0x904-0x47c];Vec3 source;};
struct Obj15CB{u8 pad[0x960];void*child;};struct Obj15E4:ActorMotion{u8 gap[0x4d4];u32 state;};
struct Manager16{u8 pad[0x3dbbc];u8 actors[16];};struct Obj1634{u8 pad[0x8f8];u32 id;u8 gap[0x24];u8 flag;};struct Frame169A{u8 pad[8];f32 value;u8 gap[0x1a];u8 dirty;};struct Array169A{u8 pad[0x14];Frame169A*frame;};struct Obj169A{u8 pad[0x28];Array169A*array;};struct Type16F7{u8 pad;s8 kind;};struct Arg16F7{u8 pad[0x2c];Type16F7*child;};struct Obj16F7{u8 pad[0x39];u8 a,b;};struct Obj1718{u8 pad[0x10];u32 values[9];u8 a;u8 gap;u8 b;};struct Obj17BD{u8 pad[0x3d0];Vec3 pos;u8 gap[0x498];u32 angle;u8 gap878[0xd];u8 flag;};struct Obj197B{u8 pad[0x40c];u32 state;u8 gap[0x30];CounterPair timer;u8 gap448[0x50];s8 kind;};
struct Ret8{u32 a,b;};struct Obj1A45{u8 pad[0x3e8];u32 angle;u8 gap[0x504];f32 rate;u32 spare;Word4 saved;};struct Obj1A94:ActorMotion{u8 gap[0x508];f32 rate;u8 gap8f4[0x2c];u32 count;};struct Obj1AE8B:ActorMotion{u8 gap[0x521];u8 flag;u8 gap90a[0x96];Sub61*child;};
struct Obj1B04:ActorMotion{u8 gap[0x1b4];BitFlag flags;u8 gap5a0[0x344];Word4 saved;u8 gap8e8[0x21];u8 flag;u8 gap90a[0xae];const s32*value;};struct Obj1B2E:ActorMotion{u8 gap[0x524];f32 rate;};struct Lock1B80{u8 pad[0x1c];Lock1B80();};struct Obj1B80{u32 a,b,c,d,e,f,g;u8 pad[0x30];Word4 zero;Lock1B80 lock;u8 x,y;Obj1B80();};struct Obj1CD02:ActorMotion{u8 gap[0x110];u8 flag;};
struct Model1E3F{u8 pad[0x80];u8 matrix[0x30];u8 gap[0xb4];BitFlag flags;};struct Obj1E3F{u8 pad[0x3d0];Vec3 pos;u8 gap[0xc];u32 angle;u8 gap3ec[0x8c];u32 other;Model1E3F*child;};struct Obj21CF:ActorMotion{u8 gap[0x114];u32 value;};struct Obj21F31{u8 pad[0x508];s16 count;u8 gap[0x3bb];u8 kind;u8 gap8c6[0x1a2];Timer3 timer;u8 gapA74[0x3c];s32 saved;};struct Owner2226{u8 pad[0x10];u8*owner;u32 spare;void*child;u8 gap[9];u8 flag;};
struct Req16{u8 pad[0x5c];Req16(u16,u32,bool);};struct Obj224C{u8 pad[0x5fd];u8 a;u8 gap[0x87];u8 b;u8 gap686[6];void*child;};struct Obj22AF{u8 pad[0x8fc];u32 state;u8 gap[0x170];CounterPair timer;u8 gapA78[0x293];u8 flag;};struct VecCopy16{f32 x,y,z;VecCopy16&operator=(const VecCopy16&o){x=o.x;y=o.y;z=o.z;return*this;}};struct Obj22B0{u8 pad[0x570];Vec3 saved;u8 gap[0x73c];VecCopy16 value;};struct Obj22FF{u8 pad[0xf8];u8 a,b,c;u8 gapfb[0x155];u32 state;u8 gap254[0x21];u8 flag;};
struct SafeString16{const char*ptr;SafeString16(const char*p):ptr(p){}virtual void assureTerminationImpl()const;};struct Strings258{u8 pad[0x20];const char*a,*b;};struct Audio258{u8 pad[0x68];u32 value;};struct State258{u8 pad[0x25];u8 kind;};struct Sub2589{u32 value,other,count;void set(u32 n){value=n;count=0;}};struct Obj2589{u8 pad[0x54];Sub2589 sub;};struct Global14FF{u8 pad[0xf9c];void*child;};struct Obj15151{u8 pad[0x2e];u16 id;u8 gap30[6];u16 other;u8 gap38[0x3d4];Model151*child;};struct Obj156FF{u8 pad[0x8bc];u32 state;u8 gap[0x16c];u32 mode;};
struct QueryGlobal16{s8 flag;u8 pad[7];f32 value;void*result;};struct Obj1657{u8 pad[0x8bc];u32 state;u8 gap[0x50];s8 flag;};struct Child1664{u8 pad[0x18];BitFlag flags;u8 gap1c[0x54];u8 kind;};struct Array1664{u8 pad[0x18];u32 count,max;Child1664**data;Child1664*at(u32 n){return n<count?data[n]:0;}};struct Obj1664:Array1664{u8 gap24[0x81];u8 flag;};struct Obj172C7{u8 pad[0x430];Timer3 timer;u32 extra;Model151*child;u32 unused,unused448;f32 rate,zero;};
struct Obj1A98:ActorMotion{u8 gap[0x55c];u32 count;};struct Obj1AAC:ActorMotion{u8 gap[0x51c];u32 count;};
struct Obj1BF9D{u8 pad[0x484];Model151*child;u8 gap[0xc];u8 flag;};
struct Obj1C0B{u8 pad[0x410];u8 flag;u8 gap[0x1f];void*first;u32 spare;Model151*second;};
struct Float1C60{u8 pad[0x154];f32 value;};struct Obj1C60{u8 pad[0x40c];Float1C60*first;void*second;};
struct NativeFlagByte16{u8 value;NativeFlagByte16();};struct Obj1E6A6{u8 pad[0x476];u8 flag;u8 gap;u8 receiver[0x184];u8 control[0x160];u8 resource[4];};
struct Obj20EC{u8 pad[0x8bc];u32 state;u8 gap[0xe0];CounterPair timer;u8 gap9a8[0x2f0];f32 rate;};
struct Obj21F848:ActorMotion{u8 gap[0x680];Timer3 timer;};
struct Obj22465{u8 pad[0x3d0];Vec3 pos;u8 gap[0x90];u8 flag;};struct Global22465{u8 pad[0x18];void*child;};
struct Obj242A{u8 pad[0x30];s16 frames;u8 gap[0x42e];Timer3 timer;};struct Obj243D{u8 pad[0x324];u8 control[4];};
struct Obj24B1{u8 pad[0x420];s8 kind;u8 gap[0x23];u32 count;};
struct Obj251F{u8 pad[0x3d0];Vec3 pos;u8 gap[0x120];s32 count;};struct Obj2528{u8 pad[0x4f4];Virtual2540*first;u8 gap[0x28];void*second;u8 gap524[0x4c];u32 value;u8 gap574[0x324];u8 flag;};
struct Obj257E{u8 pad[0x3c];u32 count;u8 gap[0x20];s16 state;};struct Handle2583{void*value;Handle2583(void*const*);~Handle2583();};struct Obj2583{u8 pad[0xc];void*child;};
struct Obj2591{u8 pad[0xc];void*child;u8 gap[0x5a];u8 flag;};
struct Obj15BA5{u8 pad[0x2e];u16 id;u8 gap[0x56c];BitFlag flags;};struct Arg15CE{u32 spare,value;};struct Obj15CE4{u8 pad[0xf68];Vec3 pos;u8 gap[0x1c];u32 saved,delta;};
struct Obj1639D:ActorMotion{u32 word;u8 gap[0x1b0];BitFlag flags;};struct Obj165F3{u8 pad[0xfb];u8 flag;};
struct Entry1682{u8 pad[0x10];Virtual2540*child;u8 gap[0x21];u8 flag;u8 tail[2];};struct Array1682{u8 pad[8];u32 count;Entry1682*data;Entry1682&operator[](u32 i){if(i<count)return data[i];return data[0];}};
struct Obj16E834{u8 pad[0x2e0];u32 state;u8 gap[0x114];f32 value;};struct Obj1770E{u8 pad[0x30];s16 frames;u8 gap[0x472];Timer3 timer;};
struct Obj19C53{u8 pad[0x2cc];u32 value;u8 gap[0x181];u8 active,done;u8 gap453;u8 request[4];};struct Obj1A454:Obj1639D{u8 gap5a0[0x350];f32 rate;};struct Obj1A82B:ActorMotion{u8 gap[0x4d4];u32 state;u8 gap8c0[0x28];CounterPair timer;};
struct Obj1B20E{u8 pad[0x829];u8 flag;u8 gap[0x92];u32 state;};struct Obj1B59D{u8 pad[8];Vec3 source;u8 gap[0x3bc];Vec3 pos;u8 gap3dc[0x4e0];u32 state;};
struct Obj1C215{u8 pad[0x40c];void*child;u8 gap[0x3c];u8 flag;};
struct AnimFrameC7{u8 pad[8];f32 current;u32 spare;f32 rate,end;u8 gap[0xe];u8 dirty;void set(f32 v){if(current!=v){current=v;dirty=1;}}};struct AnimArrayC7{u8 pad[0xc];s32 count;u32 spare;AnimFrameC7*data;AnimFrameC7&operator[](s32 i){if((u32)i<(u32)count)return data[i];return data[0];}};struct Obj1C7E9{u8 pad[0x42c];AnimArrayC7*anim;};
struct Obj1C7F7{u8 pad[0x30];s16 frames;u8 gap[0x422];Timer3 timer;};
struct Obj1CB93{u8 pad[0x7a0];void*resource;u8 gap7a4[0x9c];u32 handle,mode;};
struct Obj1CF38{u8 pad[0x40c];u32 state;u8 gap410[0x2c];CounterPair timer;};struct Obj20B93:ActorMotion{u8 gap3e8[0x5f0];u8 flag;u8 gap9d9[0x23b];u16 values[6];};
struct Obj21FB5{u8 pad[0x8c0];u32 state;u8 gap8c4[0x1a4];Timer3 timer;};struct Obj224C8{u8 pad[0x5fd];u8 a;u8 gap5fe[0x8e];void*child;u8 gap690[0xbf];u8 b;};
struct Obj22B03{u8 pad[0x8fc];u32 state;u8 gap900[0x170];CounterPair timer;u8 gapA78[0x23c];s32 count;};
struct Node2306{Node2306*prev,*next;};struct Entry2306{Entry2306*freeNext;Node2306 node;};struct List2306{Node2306 root;u32 count;Entry2306*free;};struct Obj2306F{u8 pad[0x34];List2306 list;};
struct Sub_002467EC{u8 pad[0x10];Model172*child;u8 gap14[0x24];u16 count;};struct Obj_002467EC{u8 pad[0x400];Sub_002467EC sub;};
struct Obj_0024AB18{u8 pad[0x24];u32 source;u8 gap28[0x3c0];u32 angle;u8 gap3ec[0x5c];u32 count;};struct Obj_00159BA8{u8 pad[0x8bc];u32 state;u8 gap8c0[0x9c];CounterPair timer;};
struct Child_0015C534{u8 pad[0xe2c];s8 kind;};struct Obj_001692F8{u8 pad[0x24];u32 count,capacity;void*data;u8 gap30[0x48];u32 value;u8 flag;};struct Arg_001692F8{u32 count,capacity;void*data;u8 gapc[0x48];u32 value;u8 flag;};
struct Child_0016B658{u8 pad[0x50];u8 flags;};struct Entry_0016B658{Child_0016B658*child;u8 gap4[0x13];u8 flag;u8 tail18[0x20];};struct Array_0016B658{Entry_0016B658 items[51];Entry_0016B658&operator[](u32 i){if(i<51)return items[i];return items[0];}};struct Obj_0016B658{u8 pad[0x284];Array_0016B658 array;u8 gapdac[0x1fa];u8 flag;};
struct Obj_0017A760{u8 pad[0x984];u32 mode;u8 gap988[8];u8 active;u8 gap991[0xf];u8 flag;};struct Obj_0017D38C{u8 pad[8];Vec3 source;u8 gap14[0x354];Vec3 a;u8 gap374[0x5c];Vec3 b;};
struct Obj_0017E274{u8 pad[0x3d0];Vec3 pos;u8 gap3dc[0x45c];f32 amount;u8 gap83c[0x15c];Vec3 saved;u8 gap9a4[0xa];u16 count;};
struct Obj_00181AD0{u8 pad[0x960];u32 state;u8 kind;u8 gap965[0x6f];CounterPair timer;u8 gap9dc[0xa0];Vec3 saved;};
struct Obj_00192F24{u8 pad[0x40c];void*first;u8 kind;u8 gap411[0x17];void*second;u8 gap42c[0x18];u8 flag;};

extern bool func_0058A8F0(ObjEnemy8BC*);
void f16377C(ObjEnemy8BC*p){if(func_0058A8F0(p))((StateMgr<Own_00658604>*)(&p->state))->changeState(0);}
}

// 00163988  from work7/gpt16/func_00163988_nw.cpp
namespace k11 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Vec3 { f32 x,y,z; void setAdd(const Vec3&,const Vec3&); void setSub(const Vec3&,const Vec3&); };
// Address-based names denote recovered views, not original SDK names.
struct Actor150 {
    u8 pad0[0x3a0]; u32 m3a0;
    u8 pad3a4[0x70]; void* m414;
};
struct Table255 { u8 pad0[0x28]; u32 values[1]; };
struct Pair256 { u8 pad0[0x20]; f32 a,b; };
struct Param169 { u8 pad0[0x1c8]; void* m1c8; };
struct Actor169 { u8 pad0[0x2d0]; Param169* m2d0; u8 pad2d4[0x1b8]; void* m48c; void* m490; void* m494; };
struct CounterPair { u32 cur,max; void start(u32 n) { cur=0;max=n; } };
struct Obj171 { u8 pad0[0x2cc]; CounterPair timer; };
struct Vec4 { f32 x,y,z,w; };
struct Obj178 { u8 pad0[0x10]; Vec4 value; };
struct Obj17E { u8 pad0[0xbee]; u8 mbee; };
struct Obj197 { u8 pad0[0x498]; u8 m498; };
struct Obj230 { u8 pad0[0x2d4]; u8 m2d4,m2d5; };
struct Interp256 { u8 pad0[0x28]; u8 interp[0x18]; f32 m40; };
struct Holder256 { u8 pad0[0x18]; Interp256* m18; };
struct Sub151 { u8 pad0[0x64]; u8 value[0x3c]; u8 dirty; };
struct Holder151 { u8 pad0[0x1c]; Sub151* m1c; };
struct ActorMotion { u8 pad0[0x3dc]; Vec3 velocity; };
struct BitFlag { u32 v; void change(u32 mask,bool on) { if(on)v|=mask;else v&=~mask; } void set(u32 mask) { change(mask,true); } void reset(u32 mask) { change(mask,false); } };
struct Flags163 { u8 pad0[0x59c]; BitFlag flags,flags5a0; };
struct Model172 { u8 pad0[0x158]; f32 m158; void set(f32 v){m158=v;} };
struct Obj172 { u8 pad0[0x43c]; Model172* m43c; };
struct Obj189 { u8 pad0[0x2d7]; u8 m2d7; u8 pad2d8[0x224]; s32 m4fc; };
struct Obj19A { u8 pad0[0x14]; void* m14; };
struct CriticalSection { ~CriticalSection(); };
struct Obj1B8 { u8 pad0[0x50]; CriticalSection lock; ~Obj1B8(); };
struct Obj255 { u8 pad0[0x24]; u8 m24,m25; };
struct Model151 { u8 pad0[0x44]; u8 m44;void set(u8 n){m44=n;} };
struct Actor151 { u8 pad0[0x40c]; Model151* m40c; };
struct State171 { u8 pad0[0x70]; u8 m70; };
struct Obj184 { u8 pad0[0x9f9]; u8 m9f9; };
struct Obj1B0 { u8 pad0[0x910]; u8 m910; };
struct Sub1B9 { u8 pad0[0x14]; u32 a,b,c; void clear(){a=0;b=0;c=0;} };
struct Obj1B9 { u8 pad0[0x10]; Sub1B9 sub; };
struct Elem1BB { u8 data[32]; };
struct Obj1BB { u8 pad0[0x10]; Elem1BB* current; u8 pad14[0xd4]; u32 count; Elem1BB* data; };
struct Sub1C4 { u8 pad0[0x30]; u8 m30; };
struct Obj1C4 { u8 pad0[0x42c]; Sub1C4* m42c; };
struct Obj1CC { u8 pad0[0x990]; u8 m990; };
struct Virtual197 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void call(int); u8 pad4[0x4a8]; u8 m4ac; };
struct Obj244 { u8 pad0[0x989]; u8 m989; };
struct Obj24E { u8 pad0[0x704]; u32 m704; u8 m708; };
struct Obj258 { u8 pad0[0x40]; s32 m40; u32 m44; void* m48; };
struct Transform151 { u8 pad0[0x10]; Vec3 scale; Sub151* m1c; };
struct Obj166 { u8 pad0[0x108]; u8 sub[4]; };
struct Child16E { virtual void v0();virtual void v1();virtual void v2(); };
struct Obj16E { u8 pad0[0x3d0]; Child16E* child; };
struct Obj1721 { u8 pad0[0x2b8];u32 m2b8;u8 pad2bc[0x25];s8 m2e1,m2e2;u8 m2e3; };
struct Obj1724 { u8 pad0[0x35];u8 flags; };
struct Obj17D { u8 pad0[0x7c0];void* m7c0; };
struct Obj191 {u8 pad0[0x584];Holder151* m584;u8 pad588[8];f32 m590;};
struct Obj195 {u8 pad0[0x444];u32 m444;};
struct Obj1BC {u8 pad0[0x628];void* child;};
struct Obj1BD {u8 pad0[0x40c];u8 state[4];};
struct Obj1C0 {u8 pad0[4];u8 sub[0x2d3];u8 m2d7;};
struct Obj1C3 {u8 pad0[0x7c4];void* child;};
struct Child230 {virtual void v0();};
struct Obj2306 {u8 pad0[0x14];Child230* child;};
struct Obj230D {u8 pad[0x12c];u32 counter;u8 done;};
struct Obj2314 {u8 pad0[0x20];u8 interp[0x54];f32 m74;};
struct Obj2393 {u8 pad0[0xd0];void* child;};
struct Obj23C {u8 pad0[0x464];Vec3 value;};
struct Arg23C {u32 m0;Vec3 value;};
struct Obj253 {u8 pad0[0x3d0];Vec3 pos;u8 pad3dc[0x278];u8 sub654[0x30];u8 sub684[4];};
struct Obj2551 {u8 pad0[0x94];u32 entries[32];};
struct Obj2553 {u8 pad0[0x2c];u32 flag;};
struct Obj166C {u8 pad0[0xa4];u8 current,pending;};
struct BitFlag8{u8 v;void set(u8 n){v|=n;}};
struct Obj168 {u32 m0;Obj168* child;u8 pad8[0x68];BitFlag8 flags;};
struct Global171 {u8 pad0[0x44];void* field;};
struct Sub174 {u8 pad0[0x28];u16 id;};
struct Obj174 {u8 pad0[0x43c];Sub174* child;};
struct Obj1778 {u8 pad0[0x788];u8 state[4];};
struct Obj1A0 {u8 pad0[0x9d0];u8 state[4];};
struct Obj1A72 {u8 pad0[0x937];u8 m937;};
struct Arg1A99 {u8 pad0[0x20];u16 flags;};
struct Sub61 {u8 pad0[0x61];u8 flag;void set(u8 n){flag=n;} };
struct Obj1AE {u8 pad0[0x909];u8 m909;u8 pad90a[0x96];Sub61* m9a0;u8 pad9a4[0x3c];u8 m9e0;};
struct Obj1B03 {u8 pad0[0x90c];u8 state[4];};
struct Obj1B6B {u8 pad0[0x38];u32 state;s8 m3c;};
struct Flag16{u16 v;Flag16(){}Flag16(u16 n):v(n){}void reset(u16 n){*this=Flag16(v&~n);}};
struct Sub1B6D{u8 pad0[0x16];Flag16 flags;};
struct Obj1B6D{u8 pad0[0x14];Sub1B6D* child;u8 pad18[0x46];u8 m5e,m5f;};
struct Obj1C2D {u8 pad0[0x84c];u16 id;};
struct Word4 {s32 v;Word4(s32 n):v(n){}};
struct Obj21C {u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0xdb0];Word4 m1350;u8 pad1354[0x18];Word4 m136c;};
struct Obj21F {u8 pad0[0x8c4];u8 m8c4,m8c5;};
struct Obj21FF{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x624];u32 mA0C,mA10;};
struct Obj22FE{u8 pad0[0x250];s32 counter;};
struct Obj2313{u8 pad0[0x38];u8 state[0x24];u8 sub[4];};
struct Obj23A{u8 pad0[0x46c];u8 kind;u8 pad46d[0x17];u8 a,b;};
struct Obj248{u8 pad0[0x4b8];u8 flag;};
struct Obj2538{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x98];u8 flag;};
struct Obj2559{u8 pad0[0xfc];u8 a,b;};
struct Obj2588{u8 pad0[0x14];u8 sub[4];};
struct Model1511{u8 pad0[0x14];Vec3 value;};
struct Obj1511{Model1511* model;u8 pad4[0xc];Vec3 scale;Sub151* sub;};
struct Obj1533{u8 pad0[0x8fc];u32 m8fc;};
struct Obj15D{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x8c0];u8 sube60[4];};
struct Obj1639{u8 pad0[0x8bc];u32 state;s8 cur;u8 pad8c1[0x5f];u8 m920;};
struct Obj1726{u8 pad0[0x10];u8 buf[0x2a4];BitFlag flags;};
struct Obj180{u8 pad0[0x960];u8 state[4];};
struct Obj187{u8 pad0[0x4fc];s32 counter;};
struct Obj18C{u8 pad0[0x4f3];u8 flag;};
struct Timer3{u32 cur,max;f32 rate;void start(u32 n,u32 c=0){max=n;if(n)rate=1.0f/n;else rate=0;cur=c;}};
struct Obj197C{u8 pad0[0x440];Timer3 timer;};
struct Interp1994{u16 a,b;u32 m4;void* value;};
struct Obj1994{u8 pad0[0x1c];void* child;u8 pad20[0x24];Interp1994 interp;};
struct Obj1AA3{u8 pad0[0x904];s32 counter;};
struct Obj1AE9{u8 pad0[0x90c];u32 state;u8 pad910[0xc4];u32 m9d4;};
struct Obj1B08{u8 pad0[0x90c];u32 state;u8 pad910[0x10c];u32 mA1C;};
struct Obj1B0878{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x344];u32 m8e4;u8 pad8e8[0x21];u8 m909;u8 pad90a[0xae];const s32* ptr;};
struct Obj1B2A{u8 pad0[0x8bc];u32 state;u8 pad8c0[0x50];u8 flag;};
struct Obj1B48{u8 pad0[0x3e8];s32 angle;u8 pad3ec[0x568];s32 target;};
struct Obj1B6DE{u8 pad0[0x1c];void* child;};
struct Obj1CD{u8 pad0[0x410];Holder151* child;u8 pad414[0x58];u8 sub46c[4];};
struct Obj1CF{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0x158];void* child;};
struct Obj21F0{u8 pad0[0x8c0];u32 state;};
struct Obj22E9{u8 pad0[0xa7c];s32 counter;};
struct View2314{u16 type;s16 index;u32 m4;void* object;};
struct Obj2325{u8 pad0[0x18];BitFlag flags;void* child;};
struct Element2331{u32 words[0x1707];};
struct Obj2331{u8 pad0[0x10];Element2331 items[2];u8 index;};
struct FrameElem{u8 pad0[0x10];float frame;};
struct FrameArray{u8 pad0[0xc];s32 count,max;FrameElem* data;FrameElem&operator[](s32 n){if((u32)n<(u32)count)return data[n];return data[0];}};
struct Obj2427{u8 pad0[0x418];FrameArray* array;};
struct Obj2468{u8 pad0[0x368];Vec3 a;u8 pad374[0x5c];Vec3 b;};
struct Obj258C{u8 pad0[0xc];u8 sub[0x34];s32 m40;u8 pad44[0x20];u8 flag;};
struct Obj15112{u8 pad0[0x4f4];void* a;u8 pad4f8[0x54];void*b;};
struct Obj151B{u8 pad0[0x40c];u32 state;u8 pad410[0x20];s32 counter;};
struct ObjEnemy8BC{u8 pad0[0x8bc];u32 state;};
struct Obj15C6{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0xa70];u32 mE58;};
struct Obj17A4{u8 pad0[0x3a];u16 id;u8 limit,count;};
struct Obj1868{u8 pad0[0x9c6];u8 kind;};
struct Obj188F{u8 pad0[0x4f4];void*a;u8 pad4f8[0x34];void*b;};
struct Obj1910{u8 pad0[0x5a8];Timer3 timer;};
struct Obj1993{u8 pad0[0x20];u8 state[0x24];u8 a[0xc];u8 b[0x29];u8 flag;};
struct Obj19F6{u8 pad0[0x43c];void*child;u8 pad440[0xde8];u32 m1228,m122c;};
struct Arg1A05{u8 pad0[0x21];s8 kind;};
struct Obj1A44{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x508];f32 extra;};
struct Obj1BD2{u8 pad0[0x438];Timer3 timer;};
struct Obj1BF9{u8 pad0[0x498];u32 state;};
struct Obj1C2B{u8 pad0[0x78c];u8 flag;u8 pad78d[0xbf];u16 id;};
struct Child2228{u8 pad0[0xc];void*dead;u32 m10;u32*value;};
struct Obj2228{u8 pad0[0x1c];Child2228*child;};
struct Obj22B7{u8 pad0[0x968];u8 sub[4];};
struct Obj22FA{u8 pad0[0x250];u32 state;};
struct Obj31CB{u8 pad0[0x70];void*a;u32 m74;void*b;};
struct Store230D{u8 pad0[0x14];u32 value;};struct Global230D{u8 pad0[0x64];Store230D*child;};
struct Virtual230D{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual u32 value();};
struct Obj2520{u8 pad0[0x4f4];void*a;u8 pad4f8[0x28];void*b;};
struct Sub255D{u8 pad0[0x102];u16 count;};struct Child255D{u8 pad0[0x40c];Sub255D sub;};struct Owner255D{u8 pad0[0x10];Child255D*child;};
struct Obj257A{u8 pad0[0xc];u8 sub[0x59];u8 a,b;};
struct Obj15E2{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x378];u8 flag;u8 pad919[0x68b];f32 rate;u8 padfa8[0x10];u32 counter;};
struct Entry16B0{u8 pad0[8];Vec3 pos;u8 pad14[0x24];};struct Obj16B0{u8 pad0[0x284];Entry16B0 items[0x33];Entry16B0*at(u32 n){return n<0x33?&items[n]:&items[0];}};
struct Obj16E9{u8 pad0[0x3c0];s32 id;u8 pad3c4[0x3a];u8 flag;};
struct Obj172C{u8 pad0[0x430];Timer3 timer;u32 m43c;Model151*child;};
struct Obj173F{u8 pad0[0x418];u32 state;u8 flag;};
struct Obj173FF{u8 pad0[0x440];Timer3 timer;u32 m44c;u8 flag;};
struct Obj188B{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0xf8];Vec3 pos,velocity;u8 pad3e8[0x114];s32 counter;};
struct Obj1912{u8 pad0[0x4f8];u32 state;};
struct Obj197E{u8 pad0[0x43c];Sub61*child;Timer3 timer;};
struct Obj19B8{u8 pad0[0x440];Timer3 timer;u8 flag;};
struct Obj19BC{u8 pad0[0x41c];u32 state;};
struct Obj19C3{u8 pad0[0x344];void*child;};struct EffRet3{u32 a,b,c;};
struct Obj19DF{u8 pad0[0x8ec];f32 rate;};
struct Obj1B2A44{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x520];u32 value;};
struct Obj1C66{u8 pad0[0x414];s32 state;};
struct Model2252{u8 pad0[0x58];float a,b,c;};struct Obj2252{u8 pad0[0x598];Model2252*child;u8 pad59c[0xe9];u8 a;u8 pad686[0xc8];u8 b;};
struct Obj2272{u8 pad0[0x74a];u8 flag;};
struct Obj243E{u8 pad0[0x8ac];BitFlag flags;};struct Obj2483{u8 pad0[0x410];u32 state;s8 kind;};
struct Sub255C{u8 pad[0xf9];u8 a,b,c;};struct Child255C{u8 pad[0x40c];Sub255C sub;};struct Owner255C{u8 pad[0x10];Child255C*child;};
struct Obj257F{u8 pad0[0xc];u8 sub[0x59];u8 a,b,c;};
struct Obj1507{u8 pad0[0x39c];u8 sub[4];};struct Obj15ADD{u8 pad0[0x960];void*child;};struct Obj1738{u8 pad0[0x4bc];u8 flag;};
struct Global1747{u8 pad0[0x44];void*value;};struct Obj1756{u8 pad0[0x2e];u16 id;u8 pad30[0x400];void*child;};
struct Obj1874{u8 pad0[0x3a0];u32 id;u8 pad3a4[0x314];void*child;};
struct Obj187F:Obj188F{u8 pad530[0xa5];u8 flag;};
struct Arg1881{u8 pad0[8];u32 value;u8 padc[0x14];u16 flags;};
struct Obj1910E{u8 pad0[0x3d0];Vec3 pos,velocity;u8 pad3e8[0x1a0];u8 flag;u8 pad589[0x37];u8 sub[4];};
struct Obj195F{u8 pad0[0x24];u32 initial;u8 pad28[0x3c0];u32 angle;};
struct Obj197C18{u8 pad0[0x40c];u32 state;u8 pad410[0x30];CounterPair timer;};
struct Obj197EE{u8 pad0[0x438];Sub61*child;u32 m43c;Timer3 timer;};
struct Obj19FB{u8 pad0[0x3e0];f32 y;u8 pad3e4[0xde4];void*child;};
struct Obj1B30{u8 pad0[0x508];s16 counter;u8 pad50a[0x3b6];u8 kind;};struct Arg1B30{u8 pad0[0x24];u8 kind;};
struct Obj1BB7{u8 pad0[0x11c];BitFlag a[8];BitFlag b[8];};
struct Obj1BF6{u8 pad0[0x40c];void*child;u32 m410,m414;Model151*model;};
struct Obj1C47{u8 pad0[0x42c];void*child;u32 m430,m434;Model151*model;};
struct Obj1C45{u8 pad0[0x410];Timer3 timer;};
struct Obj1C1F{u8 pad0[0x41c];u32 state;u8 pad420[0x20];CounterPair timer;};
struct Obj1CCF:ActorMotion{u8 pad3e8[0x44];u16 id;};
struct Obj1CD0{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0x134];void*a;void*b;void set(u8 n){flag=n;}};
struct Obj1CD1{u8 pad0[0x425];u8 a,b;u8 pad427[5];u16 id;};
struct Obj21F7{u8 pad0[0x8c0];u32 state;u8 pad8c4[0x1a4];CounterPair timer;};
struct Obj224D{u8 pad0[0x594];void*a;u8 pad598[0x65];u8 flag;u8 pad5fe[0x9a];void*b;};
struct Obj225D{u8 pad0[0x468];s32 state;u8 pad46c[0x20];u8 sub[4];};
struct Obj229D{u8 pad0[0x8fc];u32 state;u8 pad900[0x170];CounterPair timer;};
struct Obj2476{u8 pad[0x434];void*child;u8 gap[0x10];Sub61*a,*b;};
struct Child2542{u8 pad;u8 kind;};struct Arg2542{u8 pad[0x2c];Child2542*child;};struct Obj2542{u8 pad[0x480];u8 flag;};
struct Obj2568{u8 pad[0x28];u8 interp[0x18];f32 a,b;};
struct Obj2582{u8 pad[0x60];u16 id;u8 gap[0xa];u8 flag;};struct Global2582{u8 pad[0x44];u32 value;};
struct Virtual1514{virtual bool call(void*);};struct Obj1514{u8 pad[0x410];Model151*model;u8 gap[8];Virtual1514*child;};
struct Obj1563:ActorMotion{u8 gap[0x528];f32 rate;};
struct Obj1573:ActorMotion{u8 gap[0x1b4];BitFlag flags;};
struct Obj15C5{u8 pad[0x2e];u16 id;};
struct Obj1633{u8 pad[0x8bc];u32 state;u8 gap[0x48];CounterPair timer;};
struct Child165F{u8 pad[0x10c];s32 value;};struct Global165F{u8 pad[0x18];Child165F*child;};
struct Virtual182E{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();virtual void v40();virtual void v41();virtual void v42();virtual void call(s32,s32);};struct Obj1946{u8 pad[0x4ce];s8 flag;};
struct Obj19E1{u8 pad[0x8e0];u32 value;u8 gap[8];f32 rate;};struct Obj1A93{u8 pad[0x8bc];u32 state;u8 gap[0x84];u32 value;};
struct Obj1AAF{u8 pad[0x904];u32 state;};struct Obj1AE8:ActorMotion{u8 gap[0x521];u8 flag;};
struct Obj1B23{u8 pad[0x8bc];u32 state;u8 kind;};struct Obj1B9A{u8 pad[0x418];u8 flag;u8 gap[0x63];void*child;};
struct Obj1BD0{u8 pad[0x40c];u32 state;u8 gap[0x28];CounterPair timer;};
struct Obj1BF7{u8 pad[0x414];u32 value;u8 gap[4];u8 sub[4];};
struct Obj1C1E{u8 pad[0x40c];void*child;u8 gap[0x3c];u8 flag;u8 gap44d[3];Model151*model;};
struct Obj1C21{u8 pad[0x440];Timer3 timer;u8 gap[4];Model151*model;};
struct Obj1C74{u8 pad[0x414];u32 state;u8 gap[0x20];CounterPair timer;};
struct Obj1C8D{u8 pad[0x40c];u32 state;u8 gap[0x94];CounterPair timer;};
struct Obj1BF98{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual s32 query(void*);u8 pad[0x4c8];u8 a,b;};
struct Obj21F8{u8 pad[0x8c0];u32 state;u8 gap[0x24];u8 sub[4];};struct Obj2209{u8 pad[0x8c5];u8 kind;u8 gap[0x1e];u8 other;};struct Obj224B{u8 pad[0x618];u32 id;u8 gap[0x138];u8 flag;};
struct Obj2319{u8 pad[0x4c];s32 state;u8 gap[0x31];u8 flag;};
struct Arg23D6{u8 pad[0x28];Vec3 pos;};struct Obj240F{u8 pad[0x3d0];Vec3 pos,velocity;};struct Obj2415{u8 pad[0x4c0];u32 state;};
struct Obj2428{u8 pad[0x43c];u32 state;u8 gap[0x20];CounterPair timer;};struct Obj24F1{u8 pad[0x480];u32 state;u8 gap[0x3c];CounterPair timer;};
struct Obj2507{u8 pad[0x491];u8 flag;u8 gap[3];s8 kind;u8 gap496[7];u8 done;};struct Obj2520C{u8 pad[0x500];s8 kind;};struct Obj2536{u8 pad[0x424];s8 kind;};
struct Sub2507{u8 pad[0x91];u8 flag;u8 gap[3];s8 kind;u8 gap496[7];u8 done;};struct Obj2507S{u8 pad[0x400];Sub2507 sub;};
struct Sub1539{u8 pad[0x2c];BitFlag flags;};struct Obj1539:ActorMotion{u8 gap[0x3c];Sub1539*child;u8 gap428[0x4e0];u32 value;};
struct Flag154C{u8 pad[4];u8 flag;};struct Obj154C{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x3a8];u32 state;};struct Arg158C{u8 pad[0x21];s8 kind;u8 gap;u8 variant;};
struct Sub154C{u8 pad[8];s16 count;u8 gap[6];Flag154C*child;s16 get()const{return count;}};struct Obj154CS{u8 pad[0x500];Sub154C sub;u8 gap[0x3a8];u32 state;s16 get()const;};
struct Entry15C2{u8 pad[0x10];f32 value;};struct Array15C2{u8 pad[0xc];u32 dead,m10;Entry15C2*value;};struct Child15C2{u8 pad[0x1c];Array15C2*child;};struct Obj15C2{u8 pad[0x960];Child15C2*child;};
struct Obj15CE{u8 pad[0x2e];u16 id;u8 gap[0x3ac];Vec3 velocity;u8 gap3e8[0x530];u8 a;u8 gap919[0x95];u8 b;};
struct Obj15D4{u8 pad[0x8bc];u32 state;u8 gap[0x5a0];u8 sub[4];};
struct Obj163B:ActorMotion{u8 gap[0x520];Timer3 timer;};
struct Virtual1661{virtual void call();};struct Obj1661{u8 pad[0x14];Virtual1661*child;u8 gap[0xe0];u8 a,b,c,d;};
struct Obj16E8{u8 pad[0x3c0];s32 id;u8 gap[0x34];f32 value;u8 gap3fc[2];u8 flag;};
struct Obj172C1{u8 pad[0x430];Timer3 timer;u8 gap[0xc];f32 a;u32 m44c;f32 b;};
struct Obj17A6{u8 pad[0x8ac];BitFlag flags;u8 gap[0xd4];u32 value;u8 counter;};
struct Obj1894{u8 pad[0x3e8];u32 value;u8 gap[0x114];u8 kind;u8 gap501[0x1b5];u8 a;u8 gap6b7[0x29];u8 b;};struct Obj1962{u8 pad[0x40c];void*a;u8 gap[8];void*b;u8 gap41c[0x28];u32 value;};
struct Obj19FB9{u8 pad[0x11d4];Timer3 timer;u8 gap[0x42];u8 flag;};struct Obj1A5F4{u8 pad[0x3d0];Vec3 pos;u8 gap[0x540];Vec3 saved;};
struct Obj1BD28{u8 pad[0x40c];u32 state;u8 gap[0x41];s8 flag;};struct Obj1CCE{u8 pad[0x3d0];Vec3 pos;u8 gap[0xf8];u32 state;};struct Obj1CD09{u8 pad[0x4f9];u8 index;};
struct Obj1CF00{u8 pad[0x43c];Timer3 timer;};struct FloatValue1CF{u8 pad[0x14];f32 value;};struct Array1CF{u8 pad[0xc];u32 dead,m10;FloatValue1CF*value;};struct Obj1CF04{u8 pad[0x434];Array1CF*child;u8 gap[0x10];f32 rate;};
struct Obj21F2{u8 pad[0x9f4];Sub61*child;u8 gap[0x54];f32 value;};struct Obj2227{u8 pad[0x1c];void*child;};
struct Obj22A2{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x3e8];u32 state;};struct Obj22E8{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x568];u32 state;};
struct Obj158C{u8 pad[0x3d0];Vec3 pos,velocity;u8 gap[0x4d4];u32 state;};struct Obj17B8{u8 pad[0x7b0];void*a;u8 gap[8];void*b;};struct Obj1816:ActorMotion{u8 gap[0x5ec];Timer3 timer;};struct Obj18C3{u8 pad[0x4ec];u8 flag;u8 gap[0x73];u8 sub[4];};
struct Obj1B684{u8 pad[0x14];void*child;u8 gap[0xe0];u8 a,b,c;};
struct Entry1B6A{u8 pad[0x35];u8 flag;u8 tail[2];};struct Array1B6A{u8 pad[8];u32 count;Entry1B6A*data;Entry1B6A&operator[](s32 i){if((u32)i<count)return data[i];return data[0];}};struct Obj1B6A{u8 pad[0x1c];Array1B6A*array;u8 gap[2];s16 index;};struct Obj1B6C{u8 pad[0x1c];Array1B6A*array;u8 gap[0xe];s16 index;};
struct Obj1C30{u8 pad[0x7b0];void*items[2];u8 gap[8];void*child;};struct Counter16{int v;Counter16(int n):v(n){}operator int()const{return v;}Counter16&operator++(){++v;return*this;}};struct Obj1C64{u8 pad[0x4b0];Timer3 timer;u32 mode;f32 value;};
struct Obj228C{u8 pad[0x324];u8 eff[0x28];u8 gap[0x468-0x34c];u32 state;u8 gap46c[0x2d0];u8 flag;};struct Obj22B4{u8 pad[0x8fc];u32 state;u8 gap[0x170];CounterPair timer;};struct Obj22CA{u8 pad[0x36];u16 id;u8 gap[0x8fc-0x38];u32 state;};struct Obj22F1{u8 pad[0xa58];u8 flag;u8 gap[3];CounterPair timer;u8 gapA64[0x18];u32 state;};
struct Global230D9{u8 pad[0x33e];Flag16 flags;};struct Obj23E0{u8 pad[0x788];u32 state;u8 gap[0x48];Obj257F*child;};struct Obj24F2{u8 pad[0x41c];u8 sub[4];u8 gap[0x90];void*child;};
struct Obj2521:ActorMotion{u8 gap[0x10c];void*a;u8 gap4f8[0x28];void*b;};struct Virtual2540{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void call(u32);};struct Obj2540{u8 pad[0x458];u32 value;u8 gap[0x2c];Virtual2540*a;void*b;u8 gap490[0x350];u8 flag;};struct Flags254E{u16 v;Flags254E(){}Flags254E(u16 n):v(n){}void set(u16 m){*this=Flags254E(v|m);}};struct Child254E{u8 pad[0x16];Flags254E flags;};struct Obj254E{u8 pad[0x14];Child254E*child;u8 gap[0x20];u8 timer[4];};struct Obj2571{u8 pad[0x1c];u32 value;u8 gap[8];u8 sub[4];u32 source;u8 gap30[0x14];u32 saved;};struct Result2571{u32 a,b;};
struct Child1512{u8 pad[0x88];Vec3 value;u8 gap[0xc];u8 flag;};struct OwnerPos{u8 pad[0x3d0];Vec3 pos;};struct Obj1512{OwnerPos*owner;Vec3 offset;u8 gap[0xc];Child1512*child;};struct Obj1537{u8 pad[0x910];s8 kind;};struct VecCtor16{f32 x,y,z;VecCtor16(){}VecCtor16(f32 a,f32 b,f32 c):x(a),y(b),z(c){}};struct Obj1566{u8 pad[0x464];VecCtor16 velocity,pos;u8 gap[0x904-0x47c];Vec3 source;};
struct Obj15CB{u8 pad[0x960];void*child;};struct Obj15E4:ActorMotion{u8 gap[0x4d4];u32 state;};
struct Manager16{u8 pad[0x3dbbc];u8 actors[16];};struct Obj1634{u8 pad[0x8f8];u32 id;u8 gap[0x24];u8 flag;};struct Frame169A{u8 pad[8];f32 value;u8 gap[0x1a];u8 dirty;};struct Array169A{u8 pad[0x14];Frame169A*frame;};struct Obj169A{u8 pad[0x28];Array169A*array;};struct Type16F7{u8 pad;s8 kind;};struct Arg16F7{u8 pad[0x2c];Type16F7*child;};struct Obj16F7{u8 pad[0x39];u8 a,b;};struct Obj1718{u8 pad[0x10];u32 values[9];u8 a;u8 gap;u8 b;};struct Obj17BD{u8 pad[0x3d0];Vec3 pos;u8 gap[0x498];u32 angle;u8 gap878[0xd];u8 flag;};struct Obj197B{u8 pad[0x40c];u32 state;u8 gap[0x30];CounterPair timer;u8 gap448[0x50];s8 kind;};
struct Ret8{u32 a,b;};struct Obj1A45{u8 pad[0x3e8];u32 angle;u8 gap[0x504];f32 rate;u32 spare;Word4 saved;};struct Obj1A94:ActorMotion{u8 gap[0x508];f32 rate;u8 gap8f4[0x2c];u32 count;};struct Obj1AE8B:ActorMotion{u8 gap[0x521];u8 flag;u8 gap90a[0x96];Sub61*child;};
struct Obj1B04:ActorMotion{u8 gap[0x1b4];BitFlag flags;u8 gap5a0[0x344];Word4 saved;u8 gap8e8[0x21];u8 flag;u8 gap90a[0xae];const s32*value;};struct Obj1B2E:ActorMotion{u8 gap[0x524];f32 rate;};struct Lock1B80{u8 pad[0x1c];Lock1B80();};struct Obj1B80{u32 a,b,c,d,e,f,g;u8 pad[0x30];Word4 zero;Lock1B80 lock;u8 x,y;Obj1B80();};struct Obj1CD02:ActorMotion{u8 gap[0x110];u8 flag;};
struct Model1E3F{u8 pad[0x80];u8 matrix[0x30];u8 gap[0xb4];BitFlag flags;};struct Obj1E3F{u8 pad[0x3d0];Vec3 pos;u8 gap[0xc];u32 angle;u8 gap3ec[0x8c];u32 other;Model1E3F*child;};struct Obj21CF:ActorMotion{u8 gap[0x114];u32 value;};struct Obj21F31{u8 pad[0x508];s16 count;u8 gap[0x3bb];u8 kind;u8 gap8c6[0x1a2];Timer3 timer;u8 gapA74[0x3c];s32 saved;};struct Owner2226{u8 pad[0x10];u8*owner;u32 spare;void*child;u8 gap[9];u8 flag;};
struct Req16{u8 pad[0x5c];Req16(u16,u32,bool);};struct Obj224C{u8 pad[0x5fd];u8 a;u8 gap[0x87];u8 b;u8 gap686[6];void*child;};struct Obj22AF{u8 pad[0x8fc];u32 state;u8 gap[0x170];CounterPair timer;u8 gapA78[0x293];u8 flag;};struct VecCopy16{f32 x,y,z;VecCopy16&operator=(const VecCopy16&o){x=o.x;y=o.y;z=o.z;return*this;}};struct Obj22B0{u8 pad[0x570];Vec3 saved;u8 gap[0x73c];VecCopy16 value;};struct Obj22FF{u8 pad[0xf8];u8 a,b,c;u8 gapfb[0x155];u32 state;u8 gap254[0x21];u8 flag;};
struct SafeString16{const char*ptr;SafeString16(const char*p):ptr(p){}virtual void assureTerminationImpl()const;};struct Strings258{u8 pad[0x20];const char*a,*b;};struct Audio258{u8 pad[0x68];u32 value;};struct State258{u8 pad[0x25];u8 kind;};struct Sub2589{u32 value,other,count;void set(u32 n){value=n;count=0;}};struct Obj2589{u8 pad[0x54];Sub2589 sub;};struct Global14FF{u8 pad[0xf9c];void*child;};struct Obj15151{u8 pad[0x2e];u16 id;u8 gap30[6];u16 other;u8 gap38[0x3d4];Model151*child;};struct Obj156FF{u8 pad[0x8bc];u32 state;u8 gap[0x16c];u32 mode;};
struct QueryGlobal16{s8 flag;u8 pad[7];f32 value;void*result;};struct Obj1657{u8 pad[0x8bc];u32 state;u8 gap[0x50];s8 flag;};struct Child1664{u8 pad[0x18];BitFlag flags;u8 gap1c[0x54];u8 kind;};struct Array1664{u8 pad[0x18];u32 count,max;Child1664**data;Child1664*at(u32 n){return n<count?data[n]:0;}};struct Obj1664:Array1664{u8 gap24[0x81];u8 flag;};struct Obj172C7{u8 pad[0x430];Timer3 timer;u32 extra;Model151*child;u32 unused,unused448;f32 rate,zero;};
struct Obj1A98:ActorMotion{u8 gap[0x55c];u32 count;};struct Obj1AAC:ActorMotion{u8 gap[0x51c];u32 count;};
struct Obj1BF9D{u8 pad[0x484];Model151*child;u8 gap[0xc];u8 flag;};
struct Obj1C0B{u8 pad[0x410];u8 flag;u8 gap[0x1f];void*first;u32 spare;Model151*second;};
struct Float1C60{u8 pad[0x154];f32 value;};struct Obj1C60{u8 pad[0x40c];Float1C60*first;void*second;};
struct NativeFlagByte16{u8 value;NativeFlagByte16();};struct Obj1E6A6{u8 pad[0x476];u8 flag;u8 gap;u8 receiver[0x184];u8 control[0x160];u8 resource[4];};
struct Obj20EC{u8 pad[0x8bc];u32 state;u8 gap[0xe0];CounterPair timer;u8 gap9a8[0x2f0];f32 rate;};
struct Obj21F848:ActorMotion{u8 gap[0x680];Timer3 timer;};
struct Obj22465{u8 pad[0x3d0];Vec3 pos;u8 gap[0x90];u8 flag;};struct Global22465{u8 pad[0x18];void*child;};
struct Obj242A{u8 pad[0x30];s16 frames;u8 gap[0x42e];Timer3 timer;};struct Obj243D{u8 pad[0x324];u8 control[4];};
struct Obj24B1{u8 pad[0x420];s8 kind;u8 gap[0x23];u32 count;};
struct Obj251F{u8 pad[0x3d0];Vec3 pos;u8 gap[0x120];s32 count;};struct Obj2528{u8 pad[0x4f4];Virtual2540*first;u8 gap[0x28];void*second;u8 gap524[0x4c];u32 value;u8 gap574[0x324];u8 flag;};
struct Obj257E{u8 pad[0x3c];u32 count;u8 gap[0x20];s16 state;};struct Handle2583{void*value;Handle2583(void*const*);~Handle2583();};struct Obj2583{u8 pad[0xc];void*child;};
struct Obj2591{u8 pad[0xc];void*child;u8 gap[0x5a];u8 flag;};
struct Obj15BA5{u8 pad[0x2e];u16 id;u8 gap[0x56c];BitFlag flags;};struct Arg15CE{u32 spare,value;};struct Obj15CE4{u8 pad[0xf68];Vec3 pos;u8 gap[0x1c];u32 saved,delta;};
struct Obj1639D:ActorMotion{u32 word;u8 gap[0x1b0];BitFlag flags;};struct Obj165F3{u8 pad[0xfb];u8 flag;};
struct Entry1682{u8 pad[0x10];Virtual2540*child;u8 gap[0x21];u8 flag;u8 tail[2];};struct Array1682{u8 pad[8];u32 count;Entry1682*data;Entry1682&operator[](u32 i){if(i<count)return data[i];return data[0];}};
struct Obj16E834{u8 pad[0x2e0];u32 state;u8 gap[0x114];f32 value;};struct Obj1770E{u8 pad[0x30];s16 frames;u8 gap[0x472];Timer3 timer;};
struct Obj19C53{u8 pad[0x2cc];u32 value;u8 gap[0x181];u8 active,done;u8 gap453;u8 request[4];};struct Obj1A454:Obj1639D{u8 gap5a0[0x350];f32 rate;};struct Obj1A82B:ActorMotion{u8 gap[0x4d4];u32 state;u8 gap8c0[0x28];CounterPair timer;};
struct Obj1B20E{u8 pad[0x829];u8 flag;u8 gap[0x92];u32 state;};struct Obj1B59D{u8 pad[8];Vec3 source;u8 gap[0x3bc];Vec3 pos;u8 gap3dc[0x4e0];u32 state;};
struct Obj1C215{u8 pad[0x40c];void*child;u8 gap[0x3c];u8 flag;};
struct AnimFrameC7{u8 pad[8];f32 current;u32 spare;f32 rate,end;u8 gap[0xe];u8 dirty;void set(f32 v){if(current!=v){current=v;dirty=1;}}};struct AnimArrayC7{u8 pad[0xc];s32 count;u32 spare;AnimFrameC7*data;AnimFrameC7&operator[](s32 i){if((u32)i<(u32)count)return data[i];return data[0];}};struct Obj1C7E9{u8 pad[0x42c];AnimArrayC7*anim;};
struct Obj1C7F7{u8 pad[0x30];s16 frames;u8 gap[0x422];Timer3 timer;};
struct Obj1CB93{u8 pad[0x7a0];void*resource;u8 gap7a4[0x9c];u32 handle,mode;};
struct Obj1CF38{u8 pad[0x40c];u32 state;u8 gap410[0x2c];CounterPair timer;};struct Obj20B93:ActorMotion{u8 gap3e8[0x5f0];u8 flag;u8 gap9d9[0x23b];u16 values[6];};
struct Obj21FB5{u8 pad[0x8c0];u32 state;u8 gap8c4[0x1a4];Timer3 timer;};struct Obj224C8{u8 pad[0x5fd];u8 a;u8 gap5fe[0x8e];void*child;u8 gap690[0xbf];u8 b;};
struct Obj22B03{u8 pad[0x8fc];u32 state;u8 gap900[0x170];CounterPair timer;u8 gapA78[0x23c];s32 count;};
struct Node2306{Node2306*prev,*next;};struct Entry2306{Entry2306*freeNext;Node2306 node;};struct List2306{Node2306 root;u32 count;Entry2306*free;};struct Obj2306F{u8 pad[0x34];List2306 list;};
struct Sub_002467EC{u8 pad[0x10];Model172*child;u8 gap14[0x24];u16 count;};struct Obj_002467EC{u8 pad[0x400];Sub_002467EC sub;};
struct Obj_0024AB18{u8 pad[0x24];u32 source;u8 gap28[0x3c0];u32 angle;u8 gap3ec[0x5c];u32 count;};struct Obj_00159BA8{u8 pad[0x8bc];u32 state;u8 gap8c0[0x9c];CounterPair timer;};
struct Child_0015C534{u8 pad[0xe2c];s8 kind;};struct Obj_001692F8{u8 pad[0x24];u32 count,capacity;void*data;u8 gap30[0x48];u32 value;u8 flag;};struct Arg_001692F8{u32 count,capacity;void*data;u8 gapc[0x48];u32 value;u8 flag;};
struct Child_0016B658{u8 pad[0x50];u8 flags;};struct Entry_0016B658{Child_0016B658*child;u8 gap4[0x13];u8 flag;u8 tail18[0x20];};struct Array_0016B658{Entry_0016B658 items[51];Entry_0016B658&operator[](u32 i){if(i<51)return items[i];return items[0];}};struct Obj_0016B658{u8 pad[0x284];Array_0016B658 array;u8 gapdac[0x1fa];u8 flag;};
struct Obj_0017A760{u8 pad[0x984];u32 mode;u8 gap988[8];u8 active;u8 gap991[0xf];u8 flag;};struct Obj_0017D38C{u8 pad[8];Vec3 source;u8 gap14[0x354];Vec3 a;u8 gap374[0x5c];Vec3 b;};
struct Obj_0017E274{u8 pad[0x3d0];Vec3 pos;u8 gap3dc[0x45c];f32 amount;u8 gap83c[0x15c];Vec3 saved;u8 gap9a4[0xa];u16 count;};
struct Obj_00181AD0{u8 pad[0x960];u32 state;u8 kind;u8 gap965[0x6f];CounterPair timer;u8 gap9dc[0xa0];Vec3 saved;};
struct Obj_00192F24{u8 pad[0x40c];void*first;u8 kind;u8 gap411[0x17];void*second;u8 gap42c[0x18];u8 flag;};


void f163988(Obj1639* p){if(p->cur!=5)return;((StateMgr<Own_00658604>*)(&p->state))->changeState(6);}
}

// 00163D8C  from work7/gpt16/func_00163D8C_nw.cpp
namespace k12 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Vec3 { f32 x,y,z; void setAdd(const Vec3&,const Vec3&); void setSub(const Vec3&,const Vec3&); };
// Address-based names denote recovered views, not original SDK names.
struct Actor150 {
    u8 pad0[0x3a0]; u32 m3a0;
    u8 pad3a4[0x70]; void* m414;
};
struct Table255 { u8 pad0[0x28]; u32 values[1]; };
struct Pair256 { u8 pad0[0x20]; f32 a,b; };
struct Param169 { u8 pad0[0x1c8]; void* m1c8; };
struct Actor169 { u8 pad0[0x2d0]; Param169* m2d0; u8 pad2d4[0x1b8]; void* m48c; void* m490; void* m494; };
struct CounterPair { u32 cur,max; void start(u32 n) { cur=0;max=n; } };
struct Obj171 { u8 pad0[0x2cc]; CounterPair timer; };
struct Vec4 { f32 x,y,z,w; };
struct Obj178 { u8 pad0[0x10]; Vec4 value; };
struct Obj17E { u8 pad0[0xbee]; u8 mbee; };
struct Obj197 { u8 pad0[0x498]; u8 m498; };
struct Obj230 { u8 pad0[0x2d4]; u8 m2d4,m2d5; };
struct Interp256 { u8 pad0[0x28]; u8 interp[0x18]; f32 m40; };
struct Holder256 { u8 pad0[0x18]; Interp256* m18; };
struct Sub151 { u8 pad0[0x64]; u8 value[0x3c]; u8 dirty; };
struct Holder151 { u8 pad0[0x1c]; Sub151* m1c; };
struct ActorMotion { u8 pad0[0x3dc]; Vec3 velocity; };
struct BitFlag { u32 v; void change(u32 mask,bool on) { if(on)v|=mask;else v&=~mask; } void set(u32 mask) { change(mask,true); } void reset(u32 mask) { change(mask,false); } };
struct Flags163 { u8 pad0[0x59c]; BitFlag flags,flags5a0; };
struct Model172 { u8 pad0[0x158]; f32 m158; void set(f32 v){m158=v;} };
struct Obj172 { u8 pad0[0x43c]; Model172* m43c; };
struct Obj189 { u8 pad0[0x2d7]; u8 m2d7; u8 pad2d8[0x224]; s32 m4fc; };
struct Obj19A { u8 pad0[0x14]; void* m14; };
struct CriticalSection { ~CriticalSection(); };
struct Obj1B8 { u8 pad0[0x50]; CriticalSection lock; ~Obj1B8(); };
struct Obj255 { u8 pad0[0x24]; u8 m24,m25; };
struct Model151 { u8 pad0[0x44]; u8 m44;void set(u8 n){m44=n;} };
struct Actor151 { u8 pad0[0x40c]; Model151* m40c; };
struct State171 { u8 pad0[0x70]; u8 m70; };
struct Obj184 { u8 pad0[0x9f9]; u8 m9f9; };
struct Obj1B0 { u8 pad0[0x910]; u8 m910; };
struct Sub1B9 { u8 pad0[0x14]; u32 a,b,c; void clear(){a=0;b=0;c=0;} };
struct Obj1B9 { u8 pad0[0x10]; Sub1B9 sub; };
struct Elem1BB { u8 data[32]; };
struct Obj1BB { u8 pad0[0x10]; Elem1BB* current; u8 pad14[0xd4]; u32 count; Elem1BB* data; };
struct Sub1C4 { u8 pad0[0x30]; u8 m30; };
struct Obj1C4 { u8 pad0[0x42c]; Sub1C4* m42c; };
struct Obj1CC { u8 pad0[0x990]; u8 m990; };
struct Virtual197 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void call(int); u8 pad4[0x4a8]; u8 m4ac; };
struct Obj244 { u8 pad0[0x989]; u8 m989; };
struct Obj24E { u8 pad0[0x704]; u32 m704; u8 m708; };
struct Obj258 { u8 pad0[0x40]; s32 m40; u32 m44; void* m48; };
struct Transform151 { u8 pad0[0x10]; Vec3 scale; Sub151* m1c; };
struct Obj166 { u8 pad0[0x108]; u8 sub[4]; };
struct Child16E { virtual void v0();virtual void v1();virtual void v2(); };
struct Obj16E { u8 pad0[0x3d0]; Child16E* child; };
struct Obj1721 { u8 pad0[0x2b8];u32 m2b8;u8 pad2bc[0x25];s8 m2e1,m2e2;u8 m2e3; };
struct Obj1724 { u8 pad0[0x35];u8 flags; };
struct Obj17D { u8 pad0[0x7c0];void* m7c0; };
struct Obj191 {u8 pad0[0x584];Holder151* m584;u8 pad588[8];f32 m590;};
struct Obj195 {u8 pad0[0x444];u32 m444;};
struct Obj1BC {u8 pad0[0x628];void* child;};
struct Obj1BD {u8 pad0[0x40c];u8 state[4];};
struct Obj1C0 {u8 pad0[4];u8 sub[0x2d3];u8 m2d7;};
struct Obj1C3 {u8 pad0[0x7c4];void* child;};
struct Child230 {virtual void v0();};
struct Obj2306 {u8 pad0[0x14];Child230* child;};
struct Obj230D {u8 pad[0x12c];u32 counter;u8 done;};
struct Obj2314 {u8 pad0[0x20];u8 interp[0x54];f32 m74;};
struct Obj2393 {u8 pad0[0xd0];void* child;};
struct Obj23C {u8 pad0[0x464];Vec3 value;};
struct Arg23C {u32 m0;Vec3 value;};
struct Obj253 {u8 pad0[0x3d0];Vec3 pos;u8 pad3dc[0x278];u8 sub654[0x30];u8 sub684[4];};
struct Obj2551 {u8 pad0[0x94];u32 entries[32];};
struct Obj2553 {u8 pad0[0x2c];u32 flag;};
struct Obj166C {u8 pad0[0xa4];u8 current,pending;};
struct BitFlag8{u8 v;void set(u8 n){v|=n;}};
struct Obj168 {u32 m0;Obj168* child;u8 pad8[0x68];BitFlag8 flags;};
struct Global171 {u8 pad0[0x44];void* field;};
struct Sub174 {u8 pad0[0x28];u16 id;};
struct Obj174 {u8 pad0[0x43c];Sub174* child;};
struct Obj1778 {u8 pad0[0x788];u8 state[4];};
struct Obj1A0 {u8 pad0[0x9d0];u8 state[4];};
struct Obj1A72 {u8 pad0[0x937];u8 m937;};
struct Arg1A99 {u8 pad0[0x20];u16 flags;};
struct Sub61 {u8 pad0[0x61];u8 flag;void set(u8 n){flag=n;} };
struct Obj1AE {u8 pad0[0x909];u8 m909;u8 pad90a[0x96];Sub61* m9a0;u8 pad9a4[0x3c];u8 m9e0;};
struct Obj1B03 {u8 pad0[0x90c];u8 state[4];};
struct Obj1B6B {u8 pad0[0x38];u32 state;s8 m3c;};
struct Flag16{u16 v;Flag16(){}Flag16(u16 n):v(n){}void reset(u16 n){*this=Flag16(v&~n);}};
struct Sub1B6D{u8 pad0[0x16];Flag16 flags;};
struct Obj1B6D{u8 pad0[0x14];Sub1B6D* child;u8 pad18[0x46];u8 m5e,m5f;};
struct Obj1C2D {u8 pad0[0x84c];u16 id;};
struct Word4 {s32 v;Word4(s32 n):v(n){}};
struct Obj21C {u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0xdb0];Word4 m1350;u8 pad1354[0x18];Word4 m136c;};
struct Obj21F {u8 pad0[0x8c4];u8 m8c4,m8c5;};
struct Obj21FF{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x624];u32 mA0C,mA10;};
struct Obj22FE{u8 pad0[0x250];s32 counter;};
struct Obj2313{u8 pad0[0x38];u8 state[0x24];u8 sub[4];};
struct Obj23A{u8 pad0[0x46c];u8 kind;u8 pad46d[0x17];u8 a,b;};
struct Obj248{u8 pad0[0x4b8];u8 flag;};
struct Obj2538{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x98];u8 flag;};
struct Obj2559{u8 pad0[0xfc];u8 a,b;};
struct Obj2588{u8 pad0[0x14];u8 sub[4];};
struct Model1511{u8 pad0[0x14];Vec3 value;};
struct Obj1511{Model1511* model;u8 pad4[0xc];Vec3 scale;Sub151* sub;};
struct Obj1533{u8 pad0[0x8fc];u32 m8fc;};
struct Obj15D{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x8c0];u8 sube60[4];};
struct Obj1639{u8 pad0[0x8bc];u32 state;s8 cur;u8 pad8c1[0x5f];u8 m920;};
struct Obj1726{u8 pad0[0x10];u8 buf[0x2a4];BitFlag flags;};
struct Obj180{u8 pad0[0x960];u8 state[4];};
struct Obj187{u8 pad0[0x4fc];s32 counter;};
struct Obj18C{u8 pad0[0x4f3];u8 flag;};
struct Timer3{u32 cur,max;f32 rate;void start(u32 n,u32 c=0){max=n;if(n)rate=1.0f/n;else rate=0;cur=c;}};
struct Obj197C{u8 pad0[0x440];Timer3 timer;};
struct Interp1994{u16 a,b;u32 m4;void* value;};
struct Obj1994{u8 pad0[0x1c];void* child;u8 pad20[0x24];Interp1994 interp;};
struct Obj1AA3{u8 pad0[0x904];s32 counter;};
struct Obj1AE9{u8 pad0[0x90c];u32 state;u8 pad910[0xc4];u32 m9d4;};
struct Obj1B08{u8 pad0[0x90c];u32 state;u8 pad910[0x10c];u32 mA1C;};
struct Obj1B0878{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x344];u32 m8e4;u8 pad8e8[0x21];u8 m909;u8 pad90a[0xae];const s32* ptr;};
struct Obj1B2A{u8 pad0[0x8bc];u32 state;u8 pad8c0[0x50];u8 flag;};
struct Obj1B48{u8 pad0[0x3e8];s32 angle;u8 pad3ec[0x568];s32 target;};
struct Obj1B6DE{u8 pad0[0x1c];void* child;};
struct Obj1CD{u8 pad0[0x410];Holder151* child;u8 pad414[0x58];u8 sub46c[4];};
struct Obj1CF{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0x158];void* child;};
struct Obj21F0{u8 pad0[0x8c0];u32 state;};
struct Obj22E9{u8 pad0[0xa7c];s32 counter;};
struct View2314{u16 type;s16 index;u32 m4;void* object;};
struct Obj2325{u8 pad0[0x18];BitFlag flags;void* child;};
struct Element2331{u32 words[0x1707];};
struct Obj2331{u8 pad0[0x10];Element2331 items[2];u8 index;};
struct FrameElem{u8 pad0[0x10];float frame;};
struct FrameArray{u8 pad0[0xc];s32 count,max;FrameElem* data;FrameElem&operator[](s32 n){if((u32)n<(u32)count)return data[n];return data[0];}};
struct Obj2427{u8 pad0[0x418];FrameArray* array;};
struct Obj2468{u8 pad0[0x368];Vec3 a;u8 pad374[0x5c];Vec3 b;};
struct Obj258C{u8 pad0[0xc];u8 sub[0x34];s32 m40;u8 pad44[0x20];u8 flag;};
struct Obj15112{u8 pad0[0x4f4];void* a;u8 pad4f8[0x54];void*b;};
struct Obj151B{u8 pad0[0x40c];u32 state;u8 pad410[0x20];s32 counter;};
struct ObjEnemy8BC{u8 pad0[0x8bc];u32 state;};
struct Obj15C6{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0xa70];u32 mE58;};
struct Obj17A4{u8 pad0[0x3a];u16 id;u8 limit,count;};
struct Obj1868{u8 pad0[0x9c6];u8 kind;};
struct Obj188F{u8 pad0[0x4f4];void*a;u8 pad4f8[0x34];void*b;};
struct Obj1910{u8 pad0[0x5a8];Timer3 timer;};
struct Obj1993{u8 pad0[0x20];u8 state[0x24];u8 a[0xc];u8 b[0x29];u8 flag;};
struct Obj19F6{u8 pad0[0x43c];void*child;u8 pad440[0xde8];u32 m1228,m122c;};
struct Arg1A05{u8 pad0[0x21];s8 kind;};
struct Obj1A44{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x508];f32 extra;};
struct Obj1BD2{u8 pad0[0x438];Timer3 timer;};
struct Obj1BF9{u8 pad0[0x498];u32 state;};
struct Obj1C2B{u8 pad0[0x78c];u8 flag;u8 pad78d[0xbf];u16 id;};
struct Child2228{u8 pad0[0xc];void*dead;u32 m10;u32*value;};
struct Obj2228{u8 pad0[0x1c];Child2228*child;};
struct Obj22B7{u8 pad0[0x968];u8 sub[4];};
struct Obj22FA{u8 pad0[0x250];u32 state;};
struct Obj31CB{u8 pad0[0x70];void*a;u32 m74;void*b;};
struct Store230D{u8 pad0[0x14];u32 value;};struct Global230D{u8 pad0[0x64];Store230D*child;};
struct Virtual230D{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual u32 value();};
struct Obj2520{u8 pad0[0x4f4];void*a;u8 pad4f8[0x28];void*b;};
struct Sub255D{u8 pad0[0x102];u16 count;};struct Child255D{u8 pad0[0x40c];Sub255D sub;};struct Owner255D{u8 pad0[0x10];Child255D*child;};
struct Obj257A{u8 pad0[0xc];u8 sub[0x59];u8 a,b;};
struct Obj15E2{u8 pad0[0x59c];BitFlag flags;u8 pad5a0[0x378];u8 flag;u8 pad919[0x68b];f32 rate;u8 padfa8[0x10];u32 counter;};
struct Entry16B0{u8 pad0[8];Vec3 pos;u8 pad14[0x24];};struct Obj16B0{u8 pad0[0x284];Entry16B0 items[0x33];Entry16B0*at(u32 n){return n<0x33?&items[n]:&items[0];}};
struct Obj16E9{u8 pad0[0x3c0];s32 id;u8 pad3c4[0x3a];u8 flag;};
struct Obj172C{u8 pad0[0x430];Timer3 timer;u32 m43c;Model151*child;};
struct Obj173F{u8 pad0[0x418];u32 state;u8 flag;};
struct Obj173FF{u8 pad0[0x440];Timer3 timer;u32 m44c;u8 flag;};
struct Obj188B{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0xf8];Vec3 pos,velocity;u8 pad3e8[0x114];s32 counter;};
struct Obj1912{u8 pad0[0x4f8];u32 state;};
struct Obj197E{u8 pad0[0x43c];Sub61*child;Timer3 timer;};
struct Obj19B8{u8 pad0[0x440];Timer3 timer;u8 flag;};
struct Obj19BC{u8 pad0[0x41c];u32 state;};
struct Obj19C3{u8 pad0[0x344];void*child;};struct EffRet3{u32 a,b,c;};
struct Obj19DF{u8 pad0[0x8ec];f32 rate;};
struct Obj1B2A44{u8 pad0[0x3dc];Vec3 velocity;u8 pad3e8[0x520];u32 value;};
struct Obj1C66{u8 pad0[0x414];s32 state;};
struct Model2252{u8 pad0[0x58];float a,b,c;};struct Obj2252{u8 pad0[0x598];Model2252*child;u8 pad59c[0xe9];u8 a;u8 pad686[0xc8];u8 b;};
struct Obj2272{u8 pad0[0x74a];u8 flag;};
struct Obj243E{u8 pad0[0x8ac];BitFlag flags;};struct Obj2483{u8 pad0[0x410];u32 state;s8 kind;};
struct Sub255C{u8 pad[0xf9];u8 a,b,c;};struct Child255C{u8 pad[0x40c];Sub255C sub;};struct Owner255C{u8 pad[0x10];Child255C*child;};
struct Obj257F{u8 pad0[0xc];u8 sub[0x59];u8 a,b,c;};
struct Obj1507{u8 pad0[0x39c];u8 sub[4];};struct Obj15ADD{u8 pad0[0x960];void*child;};struct Obj1738{u8 pad0[0x4bc];u8 flag;};
struct Global1747{u8 pad0[0x44];void*value;};struct Obj1756{u8 pad0[0x2e];u16 id;u8 pad30[0x400];void*child;};
struct Obj1874{u8 pad0[0x3a0];u32 id;u8 pad3a4[0x314];void*child;};
struct Obj187F:Obj188F{u8 pad530[0xa5];u8 flag;};
struct Arg1881{u8 pad0[8];u32 value;u8 padc[0x14];u16 flags;};
struct Obj1910E{u8 pad0[0x3d0];Vec3 pos,velocity;u8 pad3e8[0x1a0];u8 flag;u8 pad589[0x37];u8 sub[4];};
struct Obj195F{u8 pad0[0x24];u32 initial;u8 pad28[0x3c0];u32 angle;};
struct Obj197C18{u8 pad0[0x40c];u32 state;u8 pad410[0x30];CounterPair timer;};
struct Obj197EE{u8 pad0[0x438];Sub61*child;u32 m43c;Timer3 timer;};
struct Obj19FB{u8 pad0[0x3e0];f32 y;u8 pad3e4[0xde4];void*child;};
struct Obj1B30{u8 pad0[0x508];s16 counter;u8 pad50a[0x3b6];u8 kind;};struct Arg1B30{u8 pad0[0x24];u8 kind;};
struct Obj1BB7{u8 pad0[0x11c];BitFlag a[8];BitFlag b[8];};
struct Obj1BF6{u8 pad0[0x40c];void*child;u32 m410,m414;Model151*model;};
struct Obj1C47{u8 pad0[0x42c];void*child;u32 m430,m434;Model151*model;};
struct Obj1C45{u8 pad0[0x410];Timer3 timer;};
struct Obj1C1F{u8 pad0[0x41c];u32 state;u8 pad420[0x20];CounterPair timer;};
struct Obj1CCF:ActorMotion{u8 pad3e8[0x44];u16 id;};
struct Obj1CD0{u8 pad0[0x2d7];u8 flag;u8 pad2d8[0x134];void*a;void*b;void set(u8 n){flag=n;}};
struct Obj1CD1{u8 pad0[0x425];u8 a,b;u8 pad427[5];u16 id;};
struct Obj21F7{u8 pad0[0x8c0];u32 state;u8 pad8c4[0x1a4];CounterPair timer;};
struct Obj224D{u8 pad0[0x594];void*a;u8 pad598[0x65];u8 flag;u8 pad5fe[0x9a];void*b;};
struct Obj225D{u8 pad0[0x468];s32 state;u8 pad46c[0x20];u8 sub[4];};
struct Obj229D{u8 pad0[0x8fc];u32 state;u8 pad900[0x170];CounterPair timer;};
struct Obj2476{u8 pad[0x434];void*child;u8 gap[0x10];Sub61*a,*b;};
struct Child2542{u8 pad;u8 kind;};struct Arg2542{u8 pad[0x2c];Child2542*child;};struct Obj2542{u8 pad[0x480];u8 flag;};
struct Obj2568{u8 pad[0x28];u8 interp[0x18];f32 a,b;};
struct Obj2582{u8 pad[0x60];u16 id;u8 gap[0xa];u8 flag;};struct Global2582{u8 pad[0x44];u32 value;};
struct Virtual1514{virtual bool call(void*);};struct Obj1514{u8 pad[0x410];Model151*model;u8 gap[8];Virtual1514*child;};
struct Obj1563:ActorMotion{u8 gap[0x528];f32 rate;};
struct Obj1573:ActorMotion{u8 gap[0x1b4];BitFlag flags;};
struct Obj15C5{u8 pad[0x2e];u16 id;};
struct Obj1633{u8 pad[0x8bc];u32 state;u8 gap[0x48];CounterPair timer;};
struct Child165F{u8 pad[0x10c];s32 value;};struct Global165F{u8 pad[0x18];Child165F*child;};
struct Virtual182E{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();virtual void v40();virtual void v41();virtual void v42();virtual void call(s32,s32);};struct Obj1946{u8 pad[0x4ce];s8 flag;};
struct Obj19E1{u8 pad[0x8e0];u32 value;u8 gap[8];f32 rate;};struct Obj1A93{u8 pad[0x8bc];u32 state;u8 gap[0x84];u32 value;};
struct Obj1AAF{u8 pad[0x904];u32 state;};struct Obj1AE8:ActorMotion{u8 gap[0x521];u8 flag;};
struct Obj1B23{u8 pad[0x8bc];u32 state;u8 kind;};struct Obj1B9A{u8 pad[0x418];u8 flag;u8 gap[0x63];void*child;};
struct Obj1BD0{u8 pad[0x40c];u32 state;u8 gap[0x28];CounterPair timer;};
struct Obj1BF7{u8 pad[0x414];u32 value;u8 gap[4];u8 sub[4];};
struct Obj1C1E{u8 pad[0x40c];void*child;u8 gap[0x3c];u8 flag;u8 gap44d[3];Model151*model;};
struct Obj1C21{u8 pad[0x440];Timer3 timer;u8 gap[4];Model151*model;};
struct Obj1C74{u8 pad[0x414];u32 state;u8 gap[0x20];CounterPair timer;};
struct Obj1C8D{u8 pad[0x40c];u32 state;u8 gap[0x94];CounterPair timer;};
struct Obj1BF98{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual s32 query(void*);u8 pad[0x4c8];u8 a,b;};
struct Obj21F8{u8 pad[0x8c0];u32 state;u8 gap[0x24];u8 sub[4];};struct Obj2209{u8 pad[0x8c5];u8 kind;u8 gap[0x1e];u8 other;};struct Obj224B{u8 pad[0x618];u32 id;u8 gap[0x138];u8 flag;};
struct Obj2319{u8 pad[0x4c];s32 state;u8 gap[0x31];u8 flag;};
struct Arg23D6{u8 pad[0x28];Vec3 pos;};struct Obj240F{u8 pad[0x3d0];Vec3 pos,velocity;};struct Obj2415{u8 pad[0x4c0];u32 state;};
struct Obj2428{u8 pad[0x43c];u32 state;u8 gap[0x20];CounterPair timer;};struct Obj24F1{u8 pad[0x480];u32 state;u8 gap[0x3c];CounterPair timer;};
struct Obj2507{u8 pad[0x491];u8 flag;u8 gap[3];s8 kind;u8 gap496[7];u8 done;};struct Obj2520C{u8 pad[0x500];s8 kind;};struct Obj2536{u8 pad[0x424];s8 kind;};
struct Sub2507{u8 pad[0x91];u8 flag;u8 gap[3];s8 kind;u8 gap496[7];u8 done;};struct Obj2507S{u8 pad[0x400];Sub2507 sub;};
struct Sub1539{u8 pad[0x2c];BitFlag flags;};struct Obj1539:ActorMotion{u8 gap[0x3c];Sub1539*child;u8 gap428[0x4e0];u32 value;};
struct Flag154C{u8 pad[4];u8 flag;};struct Obj154C{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x3a8];u32 state;};struct Arg158C{u8 pad[0x21];s8 kind;u8 gap;u8 variant;};
struct Sub154C{u8 pad[8];s16 count;u8 gap[6];Flag154C*child;s16 get()const{return count;}};struct Obj154CS{u8 pad[0x500];Sub154C sub;u8 gap[0x3a8];u32 state;s16 get()const;};
struct Entry15C2{u8 pad[0x10];f32 value;};struct Array15C2{u8 pad[0xc];u32 dead,m10;Entry15C2*value;};struct Child15C2{u8 pad[0x1c];Array15C2*child;};struct Obj15C2{u8 pad[0x960];Child15C2*child;};
struct Obj15CE{u8 pad[0x2e];u16 id;u8 gap[0x3ac];Vec3 velocity;u8 gap3e8[0x530];u8 a;u8 gap919[0x95];u8 b;};
struct Obj15D4{u8 pad[0x8bc];u32 state;u8 gap[0x5a0];u8 sub[4];};
struct Obj163B:ActorMotion{u8 gap[0x520];Timer3 timer;};
struct Virtual1661{virtual void call();};struct Obj1661{u8 pad[0x14];Virtual1661*child;u8 gap[0xe0];u8 a,b,c,d;};
struct Obj16E8{u8 pad[0x3c0];s32 id;u8 gap[0x34];f32 value;u8 gap3fc[2];u8 flag;};
struct Obj172C1{u8 pad[0x430];Timer3 timer;u8 gap[0xc];f32 a;u32 m44c;f32 b;};
struct Obj17A6{u8 pad[0x8ac];BitFlag flags;u8 gap[0xd4];u32 value;u8 counter;};
struct Obj1894{u8 pad[0x3e8];u32 value;u8 gap[0x114];u8 kind;u8 gap501[0x1b5];u8 a;u8 gap6b7[0x29];u8 b;};struct Obj1962{u8 pad[0x40c];void*a;u8 gap[8];void*b;u8 gap41c[0x28];u32 value;};
struct Obj19FB9{u8 pad[0x11d4];Timer3 timer;u8 gap[0x42];u8 flag;};struct Obj1A5F4{u8 pad[0x3d0];Vec3 pos;u8 gap[0x540];Vec3 saved;};
struct Obj1BD28{u8 pad[0x40c];u32 state;u8 gap[0x41];s8 flag;};struct Obj1CCE{u8 pad[0x3d0];Vec3 pos;u8 gap[0xf8];u32 state;};struct Obj1CD09{u8 pad[0x4f9];u8 index;};
struct Obj1CF00{u8 pad[0x43c];Timer3 timer;};struct FloatValue1CF{u8 pad[0x14];f32 value;};struct Array1CF{u8 pad[0xc];u32 dead,m10;FloatValue1CF*value;};struct Obj1CF04{u8 pad[0x434];Array1CF*child;u8 gap[0x10];f32 rate;};
struct Obj21F2{u8 pad[0x9f4];Sub61*child;u8 gap[0x54];f32 value;};struct Obj2227{u8 pad[0x1c];void*child;};
struct Obj22A2{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x3e8];u32 state;};struct Obj22E8{u8 pad[0x508];s16 count;u8 gap[6];Flag154C*child;u8 gap514[0x568];u32 state;};
struct Obj158C{u8 pad[0x3d0];Vec3 pos,velocity;u8 gap[0x4d4];u32 state;};struct Obj17B8{u8 pad[0x7b0];void*a;u8 gap[8];void*b;};struct Obj1816:ActorMotion{u8 gap[0x5ec];Timer3 timer;};struct Obj18C3{u8 pad[0x4ec];u8 flag;u8 gap[0x73];u8 sub[4];};
struct Obj1B684{u8 pad[0x14];void*child;u8 gap[0xe0];u8 a,b,c;};
struct Entry1B6A{u8 pad[0x35];u8 flag;u8 tail[2];};struct Array1B6A{u8 pad[8];u32 count;Entry1B6A*data;Entry1B6A&operator[](s32 i){if((u32)i<count)return data[i];return data[0];}};struct Obj1B6A{u8 pad[0x1c];Array1B6A*array;u8 gap[2];s16 index;};struct Obj1B6C{u8 pad[0x1c];Array1B6A*array;u8 gap[0xe];s16 index;};
struct Obj1C30{u8 pad[0x7b0];void*items[2];u8 gap[8];void*child;};struct Counter16{int v;Counter16(int n):v(n){}operator int()const{return v;}Counter16&operator++(){++v;return*this;}};struct Obj1C64{u8 pad[0x4b0];Timer3 timer;u32 mode;f32 value;};
struct Obj228C{u8 pad[0x324];u8 eff[0x28];u8 gap[0x468-0x34c];u32 state;u8 gap46c[0x2d0];u8 flag;};struct Obj22B4{u8 pad[0x8fc];u32 state;u8 gap[0x170];CounterPair timer;};struct Obj22CA{u8 pad[0x36];u16 id;u8 gap[0x8fc-0x38];u32 state;};struct Obj22F1{u8 pad[0xa58];u8 flag;u8 gap[3];CounterPair timer;u8 gapA64[0x18];u32 state;};
struct Global230D9{u8 pad[0x33e];Flag16 flags;};struct Obj23E0{u8 pad[0x788];u32 state;u8 gap[0x48];Obj257F*child;};struct Obj24F2{u8 pad[0x41c];u8 sub[4];u8 gap[0x90];void*child;};
struct Obj2521:ActorMotion{u8 gap[0x10c];void*a;u8 gap4f8[0x28];void*b;};struct Virtual2540{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void call(u32);};struct Obj2540{u8 pad[0x458];u32 value;u8 gap[0x2c];Virtual2540*a;void*b;u8 gap490[0x350];u8 flag;};struct Flags254E{u16 v;Flags254E(){}Flags254E(u16 n):v(n){}void set(u16 m){*this=Flags254E(v|m);}};struct Child254E{u8 pad[0x16];Flags254E flags;};struct Obj254E{u8 pad[0x14];Child254E*child;u8 gap[0x20];u8 timer[4];};struct Obj2571{u8 pad[0x1c];u32 value;u8 gap[8];u8 sub[4];u32 source;u8 gap30[0x14];u32 saved;};struct Result2571{u32 a,b;};
struct Child1512{u8 pad[0x88];Vec3 value;u8 gap[0xc];u8 flag;};struct OwnerPos{u8 pad[0x3d0];Vec3 pos;};struct Obj1512{OwnerPos*owner;Vec3 offset;u8 gap[0xc];Child1512*child;};struct Obj1537{u8 pad[0x910];s8 kind;};struct VecCtor16{f32 x,y,z;VecCtor16(){}VecCtor16(f32 a,f32 b,f32 c):x(a),y(b),z(c){}};struct Obj1566{u8 pad[0x464];VecCtor16 velocity,pos;u8 gap[0x904-0x47c];Vec3 source;};
struct Obj15CB{u8 pad[0x960];void*child;};struct Obj15E4:ActorMotion{u8 gap[0x4d4];u32 state;};
struct Manager16{u8 pad[0x3dbbc];u8 actors[16];};struct Obj1634{u8 pad[0x8f8];u32 id;u8 gap[0x24];u8 flag;};struct Frame169A{u8 pad[8];f32 value;u8 gap[0x1a];u8 dirty;};struct Array169A{u8 pad[0x14];Frame169A*frame;};struct Obj169A{u8 pad[0x28];Array169A*array;};struct Type16F7{u8 pad;s8 kind;};struct Arg16F7{u8 pad[0x2c];Type16F7*child;};struct Obj16F7{u8 pad[0x39];u8 a,b;};struct Obj1718{u8 pad[0x10];u32 values[9];u8 a;u8 gap;u8 b;};struct Obj17BD{u8 pad[0x3d0];Vec3 pos;u8 gap[0x498];u32 angle;u8 gap878[0xd];u8 flag;};struct Obj197B{u8 pad[0x40c];u32 state;u8 gap[0x30];CounterPair timer;u8 gap448[0x50];s8 kind;};
struct Ret8{u32 a,b;};struct Obj1A45{u8 pad[0x3e8];u32 angle;u8 gap[0x504];f32 rate;u32 spare;Word4 saved;};struct Obj1A94:ActorMotion{u8 gap[0x508];f32 rate;u8 gap8f4[0x2c];u32 count;};struct Obj1AE8B:ActorMotion{u8 gap[0x521];u8 flag;u8 gap90a[0x96];Sub61*child;};
struct Obj1B04:ActorMotion{u8 gap[0x1b4];BitFlag flags;u8 gap5a0[0x344];Word4 saved;u8 gap8e8[0x21];u8 flag;u8 gap90a[0xae];const s32*value;};struct Obj1B2E:ActorMotion{u8 gap[0x524];f32 rate;};struct Lock1B80{u8 pad[0x1c];Lock1B80();};struct Obj1B80{u32 a,b,c,d,e,f,g;u8 pad[0x30];Word4 zero;Lock1B80 lock;u8 x,y;Obj1B80();};struct Obj1CD02:ActorMotion{u8 gap[0x110];u8 flag;};
struct Model1E3F{u8 pad[0x80];u8 matrix[0x30];u8 gap[0xb4];BitFlag flags;};struct Obj1E3F{u8 pad[0x3d0];Vec3 pos;u8 gap[0xc];u32 angle;u8 gap3ec[0x8c];u32 other;Model1E3F*child;};struct Obj21CF:ActorMotion{u8 gap[0x114];u32 value;};struct Obj21F31{u8 pad[0x508];s16 count;u8 gap[0x3bb];u8 kind;u8 gap8c6[0x1a2];Timer3 timer;u8 gapA74[0x3c];s32 saved;};struct Owner2226{u8 pad[0x10];u8*owner;u32 spare;void*child;u8 gap[9];u8 flag;};
struct Req16{u8 pad[0x5c];Req16(u16,u32,bool);};struct Obj224C{u8 pad[0x5fd];u8 a;u8 gap[0x87];u8 b;u8 gap686[6];void*child;};struct Obj22AF{u8 pad[0x8fc];u32 state;u8 gap[0x170];CounterPair timer;u8 gapA78[0x293];u8 flag;};struct VecCopy16{f32 x,y,z;VecCopy16&operator=(const VecCopy16&o){x=o.x;y=o.y;z=o.z;return*this;}};struct Obj22B0{u8 pad[0x570];Vec3 saved;u8 gap[0x73c];VecCopy16 value;};struct Obj22FF{u8 pad[0xf8];u8 a,b,c;u8 gapfb[0x155];u32 state;u8 gap254[0x21];u8 flag;};
struct SafeString16{const char*ptr;SafeString16(const char*p):ptr(p){}virtual void assureTerminationImpl()const;};struct Strings258{u8 pad[0x20];const char*a,*b;};struct Audio258{u8 pad[0x68];u32 value;};struct State258{u8 pad[0x25];u8 kind;};struct Sub2589{u32 value,other,count;void set(u32 n){value=n;count=0;}};struct Obj2589{u8 pad[0x54];Sub2589 sub;};struct Global14FF{u8 pad[0xf9c];void*child;};struct Obj15151{u8 pad[0x2e];u16 id;u8 gap30[6];u16 other;u8 gap38[0x3d4];Model151*child;};struct Obj156FF{u8 pad[0x8bc];u32 state;u8 gap[0x16c];u32 mode;};
struct QueryGlobal16{s8 flag;u8 pad[7];f32 value;void*result;};struct Obj1657{u8 pad[0x8bc];u32 state;u8 gap[0x50];s8 flag;};struct Child1664{u8 pad[0x18];BitFlag flags;u8 gap1c[0x54];u8 kind;};struct Array1664{u8 pad[0x18];u32 count,max;Child1664**data;Child1664*at(u32 n){return n<count?data[n]:0;}};struct Obj1664:Array1664{u8 gap24[0x81];u8 flag;};struct Obj172C7{u8 pad[0x430];Timer3 timer;u32 extra;Model151*child;u32 unused,unused448;f32 rate,zero;};
struct Obj1A98:ActorMotion{u8 gap[0x55c];u32 count;};struct Obj1AAC:ActorMotion{u8 gap[0x51c];u32 count;};
struct Obj1BF9D{u8 pad[0x484];Model151*child;u8 gap[0xc];u8 flag;};
struct Obj1C0B{u8 pad[0x410];u8 flag;u8 gap[0x1f];void*first;u32 spare;Model151*second;};
struct Float1C60{u8 pad[0x154];f32 value;};struct Obj1C60{u8 pad[0x40c];Float1C60*first;void*second;};
struct NativeFlagByte16{u8 value;NativeFlagByte16();};struct Obj1E6A6{u8 pad[0x476];u8 flag;u8 gap;u8 receiver[0x184];u8 control[0x160];u8 resource[4];};
struct Obj20EC{u8 pad[0x8bc];u32 state;u8 gap[0xe0];CounterPair timer;u8 gap9a8[0x2f0];f32 rate;};
struct Obj21F848:ActorMotion{u8 gap[0x680];Timer3 timer;};
struct Obj22465{u8 pad[0x3d0];Vec3 pos;u8 gap[0x90];u8 flag;};struct Global22465{u8 pad[0x18];void*child;};
struct Obj242A{u8 pad[0x30];s16 frames;u8 gap[0x42e];Timer3 timer;};struct Obj243D{u8 pad[0x324];u8 control[4];};
struct Obj24B1{u8 pad[0x420];s8 kind;u8 gap[0x23];u32 count;};
struct Obj251F{u8 pad[0x3d0];Vec3 pos;u8 gap[0x120];s32 count;};struct Obj2528{u8 pad[0x4f4];Virtual2540*first;u8 gap[0x28];void*second;u8 gap524[0x4c];u32 value;u8 gap574[0x324];u8 flag;};
struct Obj257E{u8 pad[0x3c];u32 count;u8 gap[0x20];s16 state;};struct Handle2583{void*value;Handle2583(void*const*);~Handle2583();};struct Obj2583{u8 pad[0xc];void*child;};
struct Obj2591{u8 pad[0xc];void*child;u8 gap[0x5a];u8 flag;};
struct Obj15BA5{u8 pad[0x2e];u16 id;u8 gap[0x56c];BitFlag flags;};struct Arg15CE{u32 spare,value;};struct Obj15CE4{u8 pad[0xf68];Vec3 pos;u8 gap[0x1c];u32 saved,delta;};
struct Obj1639D:ActorMotion{u32 word;u8 gap[0x1b0];BitFlag flags;};struct Obj165F3{u8 pad[0xfb];u8 flag;};
struct Entry1682{u8 pad[0x10];Virtual2540*child;u8 gap[0x21];u8 flag;u8 tail[2];};struct Array1682{u8 pad[8];u32 count;Entry1682*data;Entry1682&operator[](u32 i){if(i<count)return data[i];return data[0];}};
struct Obj16E834{u8 pad[0x2e0];u32 state;u8 gap[0x114];f32 value;};struct Obj1770E{u8 pad[0x30];s16 frames;u8 gap[0x472];Timer3 timer;};
struct Obj19C53{u8 pad[0x2cc];u32 value;u8 gap[0x181];u8 active,done;u8 gap453;u8 request[4];};struct Obj1A454:Obj1639D{u8 gap5a0[0x350];f32 rate;};struct Obj1A82B:ActorMotion{u8 gap[0x4d4];u32 state;u8 gap8c0[0x28];CounterPair timer;};
struct Obj1B20E{u8 pad[0x829];u8 flag;u8 gap[0x92];u32 state;};struct Obj1B59D{u8 pad[8];Vec3 source;u8 gap[0x3bc];Vec3 pos;u8 gap3dc[0x4e0];u32 state;};
struct Obj1C215{u8 pad[0x40c];void*child;u8 gap[0x3c];u8 flag;};
struct AnimFrameC7{u8 pad[8];f32 current;u32 spare;f32 rate,end;u8 gap[0xe];u8 dirty;void set(f32 v){if(current!=v){current=v;dirty=1;}}};struct AnimArrayC7{u8 pad[0xc];s32 count;u32 spare;AnimFrameC7*data;AnimFrameC7&operator[](s32 i){if((u32)i<(u32)count)return data[i];return data[0];}};struct Obj1C7E9{u8 pad[0x42c];AnimArrayC7*anim;};
struct Obj1C7F7{u8 pad[0x30];s16 frames;u8 gap[0x422];Timer3 timer;};
struct Obj1CB93{u8 pad[0x7a0];void*resource;u8 gap7a4[0x9c];u32 handle,mode;};
struct Obj1CF38{u8 pad[0x40c];u32 state;u8 gap410[0x2c];CounterPair timer;};struct Obj20B93:ActorMotion{u8 gap3e8[0x5f0];u8 flag;u8 gap9d9[0x23b];u16 values[6];};
struct Obj21FB5{u8 pad[0x8c0];u32 state;u8 gap8c4[0x1a4];Timer3 timer;};struct Obj224C8{u8 pad[0x5fd];u8 a;u8 gap5fe[0x8e];void*child;u8 gap690[0xbf];u8 b;};
struct Obj22B03{u8 pad[0x8fc];u32 state;u8 gap900[0x170];CounterPair timer;u8 gapA78[0x23c];s32 count;};
struct Node2306{Node2306*prev,*next;};struct Entry2306{Entry2306*freeNext;Node2306 node;};struct List2306{Node2306 root;u32 count;Entry2306*free;};struct Obj2306F{u8 pad[0x34];List2306 list;};
struct Sub_002467EC{u8 pad[0x10];Model172*child;u8 gap14[0x24];u16 count;};struct Obj_002467EC{u8 pad[0x400];Sub_002467EC sub;};
struct Obj_0024AB18{u8 pad[0x24];u32 source;u8 gap28[0x3c0];u32 angle;u8 gap3ec[0x5c];u32 count;};struct Obj_00159BA8{u8 pad[0x8bc];u32 state;u8 gap8c0[0x9c];CounterPair timer;};
struct Child_0015C534{u8 pad[0xe2c];s8 kind;};struct Obj_001692F8{u8 pad[0x24];u32 count,capacity;void*data;u8 gap30[0x48];u32 value;u8 flag;};struct Arg_001692F8{u32 count,capacity;void*data;u8 gapc[0x48];u32 value;u8 flag;};
struct Child_0016B658{u8 pad[0x50];u8 flags;};struct Entry_0016B658{Child_0016B658*child;u8 gap4[0x13];u8 flag;u8 tail18[0x20];};struct Array_0016B658{Entry_0016B658 items[51];Entry_0016B658&operator[](u32 i){if(i<51)return items[i];return items[0];}};struct Obj_0016B658{u8 pad[0x284];Array_0016B658 array;u8 gapdac[0x1fa];u8 flag;};
struct Obj_0017A760{u8 pad[0x984];u32 mode;u8 gap988[8];u8 active;u8 gap991[0xf];u8 flag;};struct Obj_0017D38C{u8 pad[8];Vec3 source;u8 gap14[0x354];Vec3 a;u8 gap374[0x5c];Vec3 b;};
struct Obj_0017E274{u8 pad[0x3d0];Vec3 pos;u8 gap3dc[0x45c];f32 amount;u8 gap83c[0x15c];Vec3 saved;u8 gap9a4[0xa];u16 count;};
struct Obj_00181AD0{u8 pad[0x960];u32 state;u8 kind;u8 gap965[0x6f];CounterPair timer;u8 gap9dc[0xa0];Vec3 saved;};
struct Obj_00192F24{u8 pad[0x40c];void*first;u8 kind;u8 gap411[0x17];void*second;u8 gap42c[0x18];u8 flag;};


void f163D8C(Obj1639* p){if(p->cur!=5)return;((StateMgr<Own_00658604>*)(&p->state))->changeState(0);}
}

// 00164020  from work8/lead/matched_1020/00164020.cpp
namespace k13 {
// Reconstructed from the actor update, its constructor, and the common state dispatcher.
struct Timeline {
    void func_00352210(bool enabled, float frame);
};

template <class Owner>
struct StateManager {
    typedef void (Owner::*Action)();

    unsigned frame;
    signed char current, next;
    unsigned char count;
    char pad07[0x10 - 0x07];
    Timeline* timeline;
    Owner* owner;
    Action* enter;
    Action* execute;
    Action* leave;

    void tick()
    {
        (owner->*execute[current])();
        ++frame;
        if (timeline)
            timeline->func_00352210(true, static_cast<float>(frame));
    }
};

struct Vec3 { float x, y, z; };
struct Matrix34 { float m[3][4]; };

struct Pose {
    char pad00[0x14];
    Matrix34* matrices;
};

struct Model {
    char pad00[0x24];
    Pose* pose;
};

// Primary virtual slots through the actor update at 0x1c.
struct Actor {
    virtual bool isType(const void*) const;
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void update();

    char pad004[0x320 - 4];
};

struct MatrixLookup {
    virtual Matrix34* findMatrix(const char* name);
};

struct EnemyBase : Actor, MatrixLookup {
    char pad324[0x3d0 - 0x324];
    Vec3 position;
    Vec3 velocity;
    int angle;
    char pad3ec[0x40c - 0x3ec];
    Model* model;
    char pad410[0x8bc - 0x410];
};

extern "C" {
    bool func_004F70A8(EnemyBase*);
    bool func_004F8998(EnemyBase*, bool, bool* result);
    void func_004F48F0(EnemyBase*);
    void func_004F5588(EnemyBase*);
    void func_004F5BD8(EnemyBase*, const int* angle, bool force);
}

struct ActorManager {
    Actor* func_0052FBA0(unsigned handle);
};
struct World {
    char pad00[0x3dbbc];
    ActorManager actors;
};
struct Timer {
    unsigned elapsed, limit;
    float value;

    void advance()
    {
        if (elapsed < limit)
            ++elapsed;
    }
};
struct Enemy_00164020 : EnemyBase {
    StateManager<Enemy_00164020> state;
    char pad8e0[0x8f8 - 0x8e0];
    unsigned linkedActor;
    char pad8fc[0x900 - 0x8fc];
    int matrixIndex;
    char pad904[0x914 - 0x904];
    Timer timer;
    bool followEnabled;

    virtual bool isType(const void*) const;
    virtual void update();
};

extern "C" {
    extern World* data_00706E20;
    void func_0028B008(Actor*, const Matrix34*, const Vec3*, const int*);
    float func_004F898C();
    void func_004F8964(float* velocityY, bool clamp, float gravity);
    bool func_004FB0D8(EnemyBase*, float* velocityY);

}

void Enemy_00164020::update()
{
    timer.advance();
    if (!func_004F70A8(this))
        return;

    signed char before = state.current;
    if (before != 11 && before != 12 && func_004F8998(this, false, 0))
        ((StateMgr<Own_00658604>*)(&state))->changeState(11);
    state.tick();

    signed char current = state.current;
    if (current != 0 && current != 1 && current != 2 && current != 3 && current != 4) {
        func_004F8964(&velocity.y, true, func_004F898C());
        func_004FB0D8(this, &velocity.y);
    } else {
        velocity.y = 0.0f;
    }

    func_004F48F0(this);
    func_004F5588(this);
    func_004F5BD8(this, 0, false);
    if (followEnabled) {
        Actor* linked = data_00706E20->actors.func_0052FBA0(linkedActor);
        if (linked)
            func_0028B008(linked, &model->pose->matrices[matrixIndex], &position, &angle);
    }
}
}

// 001641E4  from work7/ds2/f_001641E4.cpp
namespace k14 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef long long s64;
typedef float f32;
typedef double f64;
typedef unsigned long ulong;

struct BitFlag32 {
    u32 v;
    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u32 m) { change(m, true); }
    void reset(u32 m) { change(m, false); }
};

struct BitFlag16 {
    u16 v;
    void change(u16 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u16 m) { change(m, true); }
    void reset(u16 m) { change(m, false); }
};
extern void func_0051D2F4(s32*, s32, f32, s32, s32);
extern char* data_00706E20;
extern void* func_0052FBA0(void*, u32);
extern s32 func_0028B148(void*);
extern s32 func_00163DD4(void*, int);

extern void func_004FABDC(void*, int, int, int);
void func_001641E4(void* self) {
    func_0051D2F4((s32*)((char*)self + 0x3e8), *(s32*)((char*)self + 0x904), 0.1f, 0x2d82d82, 0x7fffffff);
    void* f = func_0052FBA0(data_00706E20 + 0x3dbbc, *(u32*)((char*)self + 0x8f8));
    if (f != 0) { if (func_0028B148(f) == 0) return; }
    if (func_00163DD4(self, 1) != 0) {
        ((StateMgr<Own_00658604>*)((char*)self + 0x8bc))->changeState(4);
        return;
    }
    ((StateMgr<Own_00658604>*)((char*)self + 0x8bc))->changeState(8);
    func_004FABDC(self, 2, -1, 0);
}
}
