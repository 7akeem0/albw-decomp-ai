#ifndef H2_RANGE_H
#define H2_RANGE_H
typedef unsigned char u8; typedef signed char s8;
typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
#endif

namespace eng {
template <typename T> struct SafeStringBase {
    SafeStringBase(const T* s) : str(s) {}
    virtual ~SafeStringBase() {}
    virtual void terminate_() const {}
    const T* str;
};
}
namespace eng { typedef SafeStringBase<char> SafeString; }
extern "C" void func_003252B8(void*, s32, f32);
struct Act {
    virtual void f();
    u8 pad4[0x490 - 4];
    s8 m490;
    u8 pad491[0x4a8 - 0x491];
    f32 m4a8;
    void playSE(const eng::SafeString& se, s32 v);
};
void Act::f() {
    func_003252B8(this, m490, m4a8);
    playSE(eng::SafeString("SE_WaterMoveStatue_MOVE"), 0);
}
