namespace eng {
template <typename T> struct SafeStringBase {
    SafeStringBase(const T* s) : str(s) {}
    virtual ~SafeStringBase() {}
    virtual void terminate_() const {}
    const T* str;
};
}
namespace eng { typedef SafeStringBase<char> SafeString; }typedef eng::SafeString SafeString;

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
extern "C" int func_00588BF0(void*, int);
extern "C" void func_00588C14(void*, int, int);
extern "C" void func_00663578(void*, int);
extern "C" void func_00150A84(void*,const SafeString&,int);

void func_002C9104(char* self) {
    if (func_00588BF0(self, 0) != 0) func_00588C14(self, 0, 0);
    func_00663578(self + 0x40c, 0);
    func_00150A84(self,SafeString("SE_SwitchCandle_OFF"),0);
}
