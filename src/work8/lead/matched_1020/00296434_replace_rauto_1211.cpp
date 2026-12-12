#ifndef DS3_H
#define DS3_H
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
#endif

extern "C" int func_005568B0(void*);
extern "C" void func_0010C7F8(int, int, f32);
extern "C" void func_0010BC94(void*, int);
extern "C" void func_004EB970(void*, f32);
extern void* data_0070FB60;
extern void* data_00711F50;
void func_00296434(char* self) {
    if (func_005568B0(data_0070FB60) != 0) {
    u32 v = *(u32*)(self + 0x178);
    int t = (v > 1) ? *(int*)(*(char**)(self + 0x180) + 4) : 0;
    func_0010C7F8(t, 0x3c, 1.0f);
    func_0010BC94(self + 0xc4, 0);
    func_004EB970(data_00711F50, 60.0f);
    } else { return; }
}
