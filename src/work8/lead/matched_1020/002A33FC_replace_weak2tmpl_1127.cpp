#include "../../weak2tmpl/units/sm.h"
struct Own_00662128;

// 002A33FC  from work8/weak2tmpl/src_fix/002A33FC.cpp
namespace k1 {
typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32;
struct Vec3 { f32 x, y, z; };
extern "C" const Vec3 bss_007A9260;
extern "C" s32 data_0070A95C;
struct En;
void func_002A27C4(En* e, s32 v);
s32 func_0058AB74(En* e);
Vec3* func_00520FC0(En* e);
void func_00115C70(Vec3* out, const Vec3* a, const Vec3* b);
s32 func_0068C690(const Vec3* v);
void func_0051D2F4(s32* cur, s32 tgt, f32 rate, s32 a, s32 b);
bool func_0058A8F0(En* e);
void func_004FC07C(En* e, s32 a, s32 b, s32 c);
f32 func_0058AC38(En* e);
bool func_0058ACC8(En* e, f32 v);
typedef ::StateMgr<Own_00662128> SM9E0;
struct BitFlag32 { u32 v; void set(u32 m) { v |= m; } void reset(u32 m) { v &= ~m; } };
struct En {
    u8 pad[0x3d0]; Vec3 m3d0; u8 pad3dc[0x3e8 - 0x3dc]; s32 m3e8; u8 pad3ec[0x59c - 0x3ec]; BitFlag32 m59c;
    u8 pad5a0[0x9e0 - 0x5a0]; SM9E0 m9e0; u8 pada04[0xb91 - 0xa04]; u8 mb91;
    void f();
};
void En::f() {
    func_002A27C4(this, 1);
    if (func_0058AB74(this) == 0x16) {
        Vec3 d = bss_007A9260;
        { Vec3* pd = &d; func_00115C70(pd, func_00520FC0(this), &m3d0); }
        func_0051D2F4(&m3e8, func_0068C690(&d), 0.1f, 0, data_0070A95C);
        if (func_0058A8F0(this)) {
            func_004FC07C(this, 0x17, -1, 0);
            m59c.set(8);
        }
    } else if (func_0058AB74(this) == 0x17) {
        if (func_0058ACC8(this, func_0058AC38(this) - 1.0f)) { u8 c = mb91 - 1; mb91 = c; if (c == 0) {
            func_004FC07C(this, 0x18, -1, 0);
            m59c.reset(8);
        } }
    } else if (func_0058A8F0(this)) {
        m9e0.changeState(0xb);
    }
}
}

// 002A4DAC  from work8/lead/matched_1020/002A4DAC.cpp
namespace k2 {
typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;



// SafeString vtable at 0x006F5980, with its address point at 0x006F5988.
struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeString_006F5980(const char* v) : text(v) {}
};


struct Elem {
    virtual void e0();
    virtual void e1();
    virtual void e2();
    const char* m4;
    u8 pad[0x24 - 0x8];
};

extern "C" void func_0010BEB4(void*, const SafeString_006F5980&);

struct Cnt {
    u32 v;
    Cnt(u32 x) : v(x) {}
};










extern "C" void func_00352210(void*, s32, float);

struct W;
struct P510 { char pad[4]; u8 b4; };
struct Tm { u32 cur; u32 max; };
struct Obj28 { char pad[0x28]; u16 id; void setId(const u16& v) { id = v; } };
extern "C" {
void func_0058AC38(W*);
void func_002A27C4(W*, s32);
void func_002A6B54(W*);
u8 func_002A40E8(W*);
bool func_0058ACC8(W*);
}
struct W {
    char pad0[0x510];
    P510* p510;
    char pad514[0x9e0 - 0x514];
    StateMgr<Own_00662128> sm;
    char pada04[0xa28 - 0xa04];
    Obj28* a28;
    char pada2c[0xb54 - 0xa2c];
    Tm t354;
    char padb5c[0xb91 - 0xb5c];
    u8 bB91;
    u8 bB92;
    u8 bB93;
    u8 bB94;
    char padb95[0xb96 - 0xb95];
    u8 bB96;
    char padb97[0xb98 - 0xb97];
    u8 bB98;
    void g2A4DAC();
    void g2A6000();
    void g2A3CD0();
};
void W::g2A4DAC() {
    func_0058AC38(this);
    if (!func_0058ACC8(this)) return;
    if (bB92 < 3) sm.changeState(5);
    else sm.changeState(1);
}
void W::g2A6000() { sm.changeState(18); }
void W::g2A3CD0() {
    func_002A27C4(this, 1);
    func_002A6B54(this);
    if (p510->b4 == 0) {
        if (bB96 == 0) { u16 id = 0xa7; a28->setId(id); }
        if (func_002A40E8(this) > bB92) {
            bB92 = func_002A40E8(this);
            sm.changeState(5);
            bB94 = 1;
            return;
        }
        if (t354.cur >= t354.max) {
            bB98 = 0;
            sm.changeState(4);
            bB91 = 0;
        } else sm.changeState(17);
    }
}
}

// 002A52D8  from work8/sol2/variants/002A52D8_1.cpp
namespace k3 {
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
extern "C" int func_0034C8F0(void*, void*, int);
extern "C" void func_002917A4(void*,f32,void*,int);
extern "C" int func_002A405C(void*);

extern void* data_0070FB60;
int func_002A52D8(char* self, int a1) {
    if (func_0034C8F0(*(void**)(self + 0x43c), *(void**)(self + 0xbf4), a1) == 0) return 0;
    func_002917A4(data_0070FB60,0.5f,*(char**)(self+0x43c)+0x14,0);
    if (func_002A405C(self) != 0) {
        *(u8*)(self + 0xb98) = 1;
        *(u8*)(self + 0xb91) = 0;
        ((StateMgr<Own_00662128>*)(self + 0x9e0))->changeState(4);
    }
    return 1;
}
}

// 002A57BC  from work8/lead/matched_1020/002A57BC_replace_pragma1126.c
namespace k4 {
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
extern char G_0070FB60[];
extern int FUN_002917a4(int,int,int,float);
extern int FUN_002a405c(...);
extern int FUN_0034c8f0(...);


undefined4 FUN_002a57bc(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(float *)(param_1 + 0xb3c) = 0.2f;
  if (((*(char *)(param_1 + 0xb96) == '\0') &&
      (iVar1 = FUN_0034c8f0(*(undefined4 *)(param_1 + 0x43c),*(undefined4 *)(param_1 + 0xbf4),
                            param_2), iVar1 != 0)) &&
     (*(signed char *)(((int)0x9E4u) + param_1) != '\x10' &&
      *(signed char *)(((int)0x9E4u) + param_1) != '\x11')) {
    iVar1 = *(int *)(param_1 + 0x43c) + 0x14;
    {
    int zero = 0;
    float f = 0.5f;
    FUN_002917a4(*((undefined4 *)G_0070FB60),iVar1,zero,f);
    }
    iVar1 = FUN_002a405c(param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0xb98) = 1;
      *(undefined1 *)(param_1 + 0xb91) = 0;
      ((StateMgr<Own_00662128>*)(param_1 + 0x9e0))->changeState(4);
    }
    return 1;
  }
  return 0;
}
}

// 002A6000  from work8/lead/matched_1020/002A6000.cpp
namespace k5 {
typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;



// SafeString vtable at 0x006F5980, with its address point at 0x006F5988.
struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeString_006F5980(const char* v) : text(v) {}
};


struct Elem {
    virtual void e0();
    virtual void e1();
    virtual void e2();
    const char* m4;
    u8 pad[0x24 - 0x8];
};

extern "C" void func_0010BEB4(void*, const SafeString_006F5980&);

struct Cnt {
    u32 v;
    Cnt(u32 x) : v(x) {}
};










extern "C" void func_00352210(void*, s32, float);

struct W;
struct P510 { char pad[4]; u8 b4; };
struct Tm { u32 cur; u32 max; };
struct Obj28 { char pad[0x28]; u16 id; void setId(const u16& v) { id = v; } };
extern "C" {
void func_0058AC38(W*);
void func_002A27C4(W*, s32);
void func_002A6B54(W*);
u8 func_002A40E8(W*);
bool func_0058ACC8(W*);
}
struct W {
    char pad0[0x510];
    P510* p510;
    char pad514[0x9e0 - 0x514];
    StateMgr<Own_00662128> sm;
    char pada04[0xa28 - 0xa04];
    Obj28* a28;
    char pada2c[0xb54 - 0xa2c];
    Tm t354;
    char padb5c[0xb91 - 0xb5c];
    u8 bB91;
    u8 bB92;
    u8 bB93;
    u8 bB94;
    char padb95[0xb96 - 0xb95];
    u8 bB96;
    char padb97[0xb98 - 0xb97];
    u8 bB98;
    void g2A4DAC();
    void g2A6000();
    void g2A3CD0();
};
void W::g2A4DAC() {
    func_0058AC38(this);
    if (!func_0058ACC8(this)) return;
    if (bB92 < 3) sm.changeState(5);
    else sm.changeState(1);
}
void W::g2A6000() { sm.changeState(18); }
void W::g2A3CD0() {
    func_002A27C4(this, 1);
    func_002A6B54(this);
    if (p510->b4 == 0) {
        if (bB96 == 0) { u16 id = 0xa7; a28->setId(id); }
        if (func_002A40E8(this) > bB92) {
            bB92 = func_002A40E8(this);
            sm.changeState(5);
            bB94 = 1;
            return;
        }
        if (t354.cur >= t354.max) {
            bB98 = 0;
            sm.changeState(4);
            bB91 = 0;
        } else sm.changeState(17);
    }
}
}
