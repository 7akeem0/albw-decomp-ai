typedef unsigned int u32; typedef int s32; typedef unsigned short u16; typedef short s16; typedef unsigned char u8; typedef signed char s8; typedef float f32; typedef unsigned long long u64;
struct Vec3 {f32 x,y,z; void setSub(const Vec3&,const Vec3&); void setZero(){for(int i=0;i<3;i++) (&x)[i]=0.f;} };
namespace eng {
struct SafeString {
    SafeString(const char* s) : str(s) {}
    virtual void terminate_() const;
    const char* str;
};
}
struct StateA {char p[0x24];void func_0065DC84(int) ;};
struct StateB {char p[0x24];void func_0065DDC8(int) ;};
struct Sub510{char p[4];u8 m4;};
struct Sub320{char p[0x10];s8 m10;void next(s16,s8);};
struct EnA {char p0[0x2c];s16 m2c;char p2e[0x320-0x2e];Sub320 m320;char p331[0x3dc-0x331];Vec3 m3dc;char p3e8[0x508-0x3e8];s16 m508;char p50a[6];Sub510* m510;char p514[0x8bc-0x514];StateA state;char p8e0[0x10];u32 m8f0;char p8f4[9];u8 m8fd;};
struct EnB {char p0[8];Vec3 m8;char p14[0x2cc-0x14];u32 m2cc;char p2d0[0x3d0-0x2d0];Vec3 m3d0,m3dc;char p3e8[0x8d8-0x3e8];s32 m8d8;char p8dc[4];u16 m8e0,m8e2;char p8e4[12];StateB state;u8 m914,m915,m916;};
bool func_0058A8F0(void*); s32 func_0058AB74(void*);
void func_004FABDC(void*,s32,s32,s32);void func_004FC178(void*,s32);void func_002196D8(EnB*,bool);void func_00150A84(void*,const eng::SafeString&,s32);

struct Global{char p[0x340];u32 flags;};extern Global* data_007124F0;
struct Obj{char p[0x8e6];u16 m8e6;char p8e8[4];u8 m8ec;};
void func_00219738(Obj*o){int n=0;u32 f=data_007124F0->flags;if(f&1)n++;if(f&2)n++;if(f&16)n++;if(f&0x2000)n++;if(f&0x4000)n++;if(f&0x10000)n++;if(f&0x20000)n++;if(f&0x40000)n++;if(f&0x80000)n++;if(f&0x100000)n++;if(f&0x200000)n++;if(f&0x400000)n++;if(f&0x800000)n++;o->m8ec=n!=0;o->m8e6+=n;}
