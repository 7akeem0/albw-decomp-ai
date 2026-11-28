#include "../../weak2tmpl/units/sm.h"
struct Own_0066BD18;

// 0029BCE4  from work7/gpt25/best/func_0029BCE4_nw.cpp
namespace k1 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Flag32 {
    u32 v;
    void change(u32 mask, bool on) { if (on) v |= mask; else v &= ~mask; }
    void set(u32 mask) { change(mask, true); }
    void reset(u32 mask) { change(mask, false); }
};
struct Vec3 { f32 x,y,z;void setZero(){for(s32 i=0;i<3;++i)(&x)[i]=0.f;} void setXYZ(const Vec3&o){x=o.x;y=o.y;z=o.z;} void setAll(f32 v){for(s32 i=0;i<3;++i)(&x)[i]=v;} };
struct CounterPair25 {u32 cur,max;bool isEnd()const{CounterPair25 t=*this;return t.cur>=t.max;}};
struct Timer25 {u32 cur,max;f32 rate;void start(u32 n,u32 c=0){max=n;if(n)rate=1.f/n;else rate=0.f;cur=c;}};
struct Dispatch3217 {
    virtual void dispatch(s32);
    u32 arg0,arg1,arg2;
};
struct Table3217 { Dispatch3217 entries[17]; };
template<class T> struct PtrArray25 {
    s32 count,capacity;
    T** items;
    T* at(u32 index) const {
        if (index < (u32)count) return items[index];
        return 0;
    }
};
struct Interp293C;
struct Obj293C { char pad[0x164]; PtrArray25<Interp293C> interps; };
extern "C" void func_0010C7F8(Interp293C*,s32,f32);
struct Obj2CF0 { char pad0[0x40c]; u32 state; char pad1[0x478-0x410]; u32 value; };

struct Obj2D3B { char pad0[0x10]; f32 value; char pad1[8]; s32 count; };
struct InterpStorage25 { char bytes[0x18]; };
struct Obj2974 { char pad[0x5c]; InterpStorage25 interps[2]; f32 value0,value1; };
struct Flag16 {
    u16 v;
    Flag16(){}
    Flag16(u16 n):v(n){}
    void reset(u16 mask){*this=Flag16(v&~mask);}
    void set(u16 mask){*this=Flag16(v|mask);}
};
struct Child2BFControl { char pad[0x16]; Flag16 flags; };
struct Obj2BFControl {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    char pad0[0x10];Child2BFControl*child;char pad1[0x5d-0x18];u8 flag5d,flag5e;
};
struct AnimRequest25 {char storage[0x5c];AnimRequest25(u16,u32,bool);};

struct Child29BC { char pad[0xc0]; s8 flag; };
struct Obj29BC { Child29BC* child; u32 state; };

extern "C" void f_0029BCE4(Obj29BC* p) {
    if(p->child->flag>=1) ((StateMgr<Own_0066BD18>*)(&p->state))->changeState(1);
}
}

// 0029BD08  from work8/ds_srv/ds3/func_0029BD08.c
namespace k2 {
/* auto-converted from Ghidra output */
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7;
typedef unsigned long long undefined8; typedef unsigned char byte; typedef unsigned int uint;
typedef unsigned short ushort; typedef unsigned char uchar; typedef unsigned long ulong;
typedef long long longlong; typedef unsigned long long ulonglong; typedef int int3; typedef unsigned int uint3;
typedef long long int5; typedef long long int6; typedef long long int7; typedef unsigned long long uint5;
typedef unsigned long long uint6; typedef unsigned long long uint7; typedef long double float10;
typedef unsigned char bool_c; typedef unsigned short wchar16; typedef unsigned short char16;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned long long qword;
typedef int code(...); typedef unsigned char unkbyte; typedef unsigned int unkuint;
#define true 1
#define false 0
#pragma diag_warning 513,144,167,147,120,191,1293,174,177,550,940,1
#pragma diag_suppress 513,144,167,147,120,191,1293,174,177,550,940,1
#define CONCAT11(a,b) ((unsigned short)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB11(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT12(a,b) ((unsigned int)((((unsigned long long)(a)) << 16) | (((unsigned long long)(b)) & 0xffffull)))
#define SUB12(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT12(v) ((unsigned short)(unsigned char)(v))
#define SEXT12(v) ((short)(signed char)(v))
#define CONCAT13(a,b) ((unsigned int)((((unsigned long long)(a)) << 24) | (((unsigned long long)(b)) & 0xffffffull)))
#define SUB13(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT13(v) ((unsigned int)(unsigned char)(v))
#define SEXT13(v) ((int)(signed char)(v))
#define CONCAT14(a,b) ((unsigned long long)((((unsigned long long)(a)) << 32) | (((unsigned long long)(b)) & 0xffffffffull)))
#define SUB14(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT14(v) ((unsigned int)(unsigned char)(v))
#define SEXT14(v) ((int)(signed char)(v))
#define CONCAT15(a,b) ((unsigned long long)((((unsigned long long)(a)) << 40) | (((unsigned long long)(b)) & 0xffffffffffull)))
#define SUB15(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT15(v) ((unsigned long long)(unsigned char)(v))
#define SEXT15(v) ((long long)(signed char)(v))
#define CONCAT16(a,b) ((unsigned long long)((((unsigned long long)(a)) << 48) | (((unsigned long long)(b)) & 0xffffffffffffull)))
#define SUB16(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT16(v) ((unsigned long long)(unsigned char)(v))
#define SEXT16(v) ((long long)(signed char)(v))
#define CONCAT17(a,b) ((unsigned long long)((((unsigned long long)(a)) << 56) | (((unsigned long long)(b)) & 0xffffffffffffffull)))
#define SUB17(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT17(v) ((unsigned long long)(unsigned char)(v))
#define SEXT17(v) ((long long)(signed char)(v))
#define SUB18(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT18(v) ((unsigned long long)(unsigned char)(v))
#define SEXT18(v) ((long long)(signed char)(v))
#define CONCAT21(a,b) ((unsigned int)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB21(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT22(a,b) ((unsigned int)((((unsigned long long)(a)) << 16) | (((unsigned long long)(b)) & 0xffffull)))
#define SUB22(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT23(a,b) ((unsigned long long)((((unsigned long long)(a)) << 24) | (((unsigned long long)(b)) & 0xffffffull)))
#define SUB23(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT23(v) ((unsigned int)(unsigned short)(v))
#define SEXT23(v) ((int)(short)(v))
#define CONCAT24(a,b) ((unsigned long long)((((unsigned long long)(a)) << 32) | (((unsigned long long)(b)) & 0xffffffffull)))
#define SUB24(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT24(v) ((unsigned int)(unsigned short)(v))
#define SEXT24(v) ((int)(short)(v))
#define CONCAT25(a,b) ((unsigned long long)((((unsigned long long)(a)) << 40) | (((unsigned long long)(b)) & 0xffffffffffull)))
#define SUB25(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT25(v) ((unsigned long long)(unsigned short)(v))
#define SEXT25(v) ((long long)(short)(v))
#define CONCAT26(a,b) ((unsigned long long)((((unsigned long long)(a)) << 48) | (((unsigned long long)(b)) & 0xffffffffffffull)))
#define SUB26(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT26(v) ((unsigned long long)(unsigned short)(v))
#define SEXT26(v) ((long long)(short)(v))
#define SUB27(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT27(v) ((unsigned long long)(unsigned short)(v))
#define SEXT27(v) ((long long)(short)(v))
#define SUB28(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT28(v) ((unsigned long long)(unsigned short)(v))
#define SEXT28(v) ((long long)(short)(v))
#define CONCAT31(a,b) ((unsigned int)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB31(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT32(a,b) ((unsigned long long)((((unsigned long long)(a)) << 16) | (((unsigned long long)(b)) & 0xffffull)))
#define SUB32(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT33(a,b) ((unsigned long long)((((unsigned long long)(a)) << 24) | (((unsigned long long)(b)) & 0xffffffull)))
#define SUB33(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT34(a,b) ((unsigned long long)((((unsigned long long)(a)) << 32) | (((unsigned long long)(b)) & 0xffffffffull)))
#define SUB34(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT34(v) ((unsigned int)(unsigned int)(v))
#define SEXT34(v) ((int)(int)(v))
#define CONCAT35(a,b) ((unsigned long long)((((unsigned long long)(a)) << 40) | (((unsigned long long)(b)) & 0xffffffffffull)))
#define SUB35(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT35(v) ((unsigned long long)(unsigned int)(v))
#define SEXT35(v) ((long long)(int)(v))
#define SUB36(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT36(v) ((unsigned long long)(unsigned int)(v))
#define SEXT36(v) ((long long)(int)(v))
#define SUB37(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT37(v) ((unsigned long long)(unsigned int)(v))
#define SEXT37(v) ((long long)(int)(v))
#define SUB38(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT38(v) ((unsigned long long)(unsigned int)(v))
#define SEXT38(v) ((long long)(int)(v))
#define CONCAT41(a,b) ((unsigned long long)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB41(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT42(a,b) ((unsigned long long)((((unsigned long long)(a)) << 16) | (((unsigned long long)(b)) & 0xffffull)))
#define SUB42(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT43(a,b) ((unsigned long long)((((unsigned long long)(a)) << 24) | (((unsigned long long)(b)) & 0xffffffull)))
#define SUB43(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT44(a,b) ((unsigned long long)((((unsigned long long)(a)) << 32) | (((unsigned long long)(b)) & 0xffffffffull)))
#define SUB44(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB45(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT45(v) ((unsigned long long)(unsigned int)(v))
#define SEXT45(v) ((long long)(int)(v))
#define SUB46(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT46(v) ((unsigned long long)(unsigned int)(v))
#define SEXT46(v) ((long long)(int)(v))
#define SUB47(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT47(v) ((unsigned long long)(unsigned int)(v))
#define SEXT47(v) ((long long)(int)(v))
#define SUB48(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT48(v) ((unsigned long long)(unsigned int)(v))
#define SEXT48(v) ((long long)(int)(v))
#define CONCAT51(a,b) ((unsigned long long)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB51(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT52(a,b) ((unsigned long long)((((unsigned long long)(a)) << 16) | (((unsigned long long)(b)) & 0xffffull)))
#define SUB52(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT53(a,b) ((unsigned long long)((((unsigned long long)(a)) << 24) | (((unsigned long long)(b)) & 0xffffffull)))
#define SUB53(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB54(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB55(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB56(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT56(v) ((unsigned long long)(unsigned long long)(v))
#define SEXT56(v) ((long long)(long long)(v))
#define SUB57(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT57(v) ((unsigned long long)(unsigned long long)(v))
#define SEXT57(v) ((long long)(long long)(v))
#define SUB58(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT58(v) ((unsigned long long)(unsigned long long)(v))
#define SEXT58(v) ((long long)(long long)(v))
#define CONCAT61(a,b) ((unsigned long long)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB61(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT62(a,b) ((unsigned long long)((((unsigned long long)(a)) << 16) | (((unsigned long long)(b)) & 0xffffull)))
#define SUB62(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB63(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB64(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB65(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB66(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB67(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT67(v) ((unsigned long long)(unsigned long long)(v))
#define SEXT67(v) ((long long)(long long)(v))
#define SUB68(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT68(v) ((unsigned long long)(unsigned long long)(v))
#define SEXT68(v) ((long long)(long long)(v))
#define CONCAT71(a,b) ((unsigned long long)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB71(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB72(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB73(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB74(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB75(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB76(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB77(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB78(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT78(v) ((unsigned long long)(unsigned long long)(v))
#define SEXT78(v) ((long long)(long long)(v))
#define SUB81(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB82(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB83(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB84(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB85(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB86(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB87(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB88(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define CARRY1(a,b) (((unsigned char)(a) + (unsigned char)(b)) < (unsigned char)(a))
#define SCARRY1(a,b) (((signed char)((unsigned char)(a) + (unsigned char)(b)) < (signed char)(a)) != ((signed char)(b) < 0))
#define SBORROW1(a,b) (((signed char)((unsigned char)(a) - (unsigned char)(b)) < (signed char)(a)) != ((signed char)(b) > 0))
#define CARRY2(a,b) (((unsigned short)(a) + (unsigned short)(b)) < (unsigned short)(a))
#define SCARRY2(a,b) (((short)((unsigned short)(a) + (unsigned short)(b)) < (short)(a)) != ((short)(b) < 0))
#define SBORROW2(a,b) (((short)((unsigned short)(a) - (unsigned short)(b)) < (short)(a)) != ((short)(b) > 0))
#define CARRY4(a,b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a,b) (((int)((unsigned int)(a) + (unsigned int)(b)) < (int)(a)) != ((int)(b) < 0))
#define SBORROW4(a,b) (((int)((unsigned int)(a) - (unsigned int)(b)) < (int)(a)) != ((int)(b) > 0))
#define CARRY8(a,b) (((unsigned long long)(a) + (unsigned long long)(b)) < (unsigned long long)(a))
#define SCARRY8(a,b) (((long long)((unsigned long long)(a) + (unsigned long long)(b)) < (long long)(a)) != ((long long)(b) < 0))
#define SBORROW8(a,b) (((long long)((unsigned long long)(a) - (unsigned long long)(b)) < (long long)(a)) != ((long long)(b) > 0))
#define NAN(x) ((x) != (x))
extern char G_00709DF8[];
extern char G_0070B800[];
extern int FUN_00122e08(...);
extern int FUN_0012e794(...);
extern int FUN_0029b9cc(...);


void FUN_0029bd08(int *param_1)
{
  if ((2 < param_1[1]) && (*(char *)(*((int *)G_00709DF8) + 0x60) == '\0')) {
    int *base;
    FUN_00122e08(*(undefined4 *)(*param_1 + 0xf4));
    FUN_0029b9cc(*param_1);
    base = (int *)*param_1;
    *(undefined1 *)(*(int *)((char *)base + 0xf4) + 0x94) = 0;
    if (*(byte *)(*param_1 + 0xf0) < 4) {
      FUN_0012e794(*((undefined4 *)G_0070B800));
    }
    ((StateMgr<Own_0066BD18>*)(param_1 + 1))->changeState(1);
  }
  return;
}
}

// 0029BF74  from work7/gpt17/func_0029BF74_nw.cpp
namespace k3 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef int s32;
typedef float f32;
struct Vec3 { f32 x,y,z; void setZero(){for(s32 i=0;i<3;++i)(&x)[i]=0.0f;} };
struct BitFlag32 {
 u32 v;
 void change(u32 mask,bool on){if(on)v|=mask;else v&=~mask;}
 void set(u32 mask){change(mask,true);}
 void reset(u32 mask){change(mask,false);}
};
struct Word32 {u32 v;Word32(u32 n):v(n){}};
struct BitFlag8 {
 u8 v;
 void change(u8 mask,bool on){if(on)v|=mask;else v&=~mask;}
 void set(u8 mask){change(mask,true);}
 void reset(u8 mask){change(mask,false);}
};
struct BitFlag16 {
 u16 v;
 BitFlag16(){}
 BitFlag16(u16 n):v(n){}
 void set(u16 mask){v|=mask;}
 void setWrapped(u16 mask){*this=BitFlag16(v|mask);}
 void reset(u16 mask){*this=BitFlag16(v&~mask);}
};
struct Interp { void setTarget(s32 frames, f32 target); u8 opaque[0x1c]; };
// 002D55D0 returns its receiver +8, or null for -1/-2.
struct StateData {u16 id,reserved2;u8 flag;u8 reserved5[3];u32 value;};
struct StateControl {StateData* func_002D55D0(s32);};
struct ArrayCounts {s32 num,capacity;};
struct ObjectNode {ObjectNode*prev;ObjectNode*next;void*object;};
template<class T> struct PtrArray {
 s32 num,capacity;
 T** data;
 T* at(s32 i)const{if((u32)i<(u32)num)return data[i];return 0;}
};
struct CounterPair {u32 cur,max;bool step(){CounterPair c=*this;if(c.cur<c.max){cur=c.cur+1;return true;}return false;}};
struct StateObject48 {u8 pad[0x48];StateControl* state;};
// StateSlot view from work4/gpt/include/state_slot.h.
struct StateSlot12 {void* owner;s8 mode,current,pending;u8 unknown7,gate8,gate9,unknownA[2];};

struct Parent {u8 pad[0xe0];Vec3 pos;};struct Obj {Parent*parent;u32 state;};
extern void func_0029BD88(Obj*,const Vec3*);
void f_0029BF74(Obj*p){if(p->state==3){func_0029BD88(p,&p->parent->pos);((StateMgr<Own_0066BD18>*)(&p->state))->changeState(4);}}
}

// 0029BFA8  from work7/gpt17/func_0029BFA8_nw.cpp
namespace k4 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef int s32;
typedef float f32;
struct Vec3 { f32 x,y,z; void setZero(){for(s32 i=0;i<3;++i)(&x)[i]=0.0f;} };
struct BitFlag32 {
 u32 v;
 void change(u32 mask,bool on){if(on)v|=mask;else v&=~mask;}
 void set(u32 mask){change(mask,true);}
 void reset(u32 mask){change(mask,false);}
};
struct Word32 {u32 v;Word32(u32 n):v(n){}};
struct BitFlag8 {
 u8 v;
 void change(u8 mask,bool on){if(on)v|=mask;else v&=~mask;}
 void set(u8 mask){change(mask,true);}
 void reset(u8 mask){change(mask,false);}
};
struct BitFlag16 {
 u16 v;
 BitFlag16(){}
 BitFlag16(u16 n):v(n){}
 void set(u16 mask){v|=mask;}
 void setWrapped(u16 mask){*this=BitFlag16(v|mask);}
 void reset(u16 mask){*this=BitFlag16(v&~mask);}
};
struct Interp { void setTarget(s32 frames, f32 target); u8 opaque[0x1c]; };
// 002D55D0 returns its receiver +8, or null for -1/-2.
struct StateData {u16 id,reserved2;u8 flag;u8 reserved5[3];u32 value;};
struct StateControl {StateData* func_002D55D0(s32);};
struct ArrayCounts {s32 num,capacity;};
struct ObjectNode {ObjectNode*prev;ObjectNode*next;void*object;};
template<class T> struct PtrArray {
 s32 num,capacity;
 T** data;
 T* at(s32 i)const{if((u32)i<(u32)num)return data[i];return 0;}
};
struct CounterPair {u32 cur,max;bool step(){CounterPair c=*this;if(c.cur<c.max){cur=c.cur+1;return true;}return false;}};
struct StateObject48 {u8 pad[0x48];StateControl* state;};
// StateSlot view from work4/gpt/include/state_slot.h.
struct StateSlot12 {void* owner;s8 mode,current,pending;u8 unknown7,gate8,gate9,unknownA[2];};

struct Obj {u32 opaque;s32 state;};

void f_0029BFA8(Obj* p){if(p->state!=3)return;((StateMgr<Own_0066BD18>*)(&p->state))->changeState(4);}
}

// 0029C3D8  from work7/ds3/func_0029C3D8_nw.cpp
namespace k5 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct Control2317 { u16 current, max; u32 pad4, param; };

struct Flag16 {
    u16 v;
    Flag16(){}
    Flag16(u16 n):v(n){}
    void reset(u16 mask){*this = Flag16((u16)(v & ~mask));}
    void set(u16 mask){*this = Flag16((u16)(v | mask));}
};

struct Vec3 { f32 x,y,z; void setZero(){ for(s32 i=0;i<3;++i)(&x)[i]=0.f; } };

struct Flag32 {
    u32 v;
    void change(u32 mask, bool on) { if (on) v |= mask; else v &= ~mask; }
    void set(u32 mask) { change(mask, true); }
    void reset(u32 mask) { change(mask, false); }
};

struct S29C3 { char* m0; char pad1[0xc0-4]; u16 hC0; u16 hC2; char g[0xc6-0xc4]; u8 bC6; };
extern "C" void func_0029BD88(S29C3*, void*);

void func_0029C3D8(S29C3* p) {
    if (p->hC0) return;
    if (!p->hC2) return;
    p->bC6 = 1;
    func_0029BD88(p, p->m0 + 0xe0);
    ((StateMgr<Own_0066BD18>*)((char*)p + 4))->changeState(6);
}
}
