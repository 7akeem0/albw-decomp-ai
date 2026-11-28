#ifndef A6_1E8_H
#define A6_1E8_H
#ifndef A6_H
#define A6_H
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;

struct Life {
    void add(s32 delta, bool b);
    void tick(bool heal);
    bool isDead() const { return mCur == 0; }
    u8 mCur;
    u8 mMax;
    u8 mTick;
};
#endif

struct ObjE34 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(s32 a, s32 b);
    virtual void vf24();
    virtual void vf28(s32 a, s32 b, s32 c);
    virtual void vf2C(s32 a);
    virtual void vf30();
};

struct Item2D0 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(s32 a);
    char pad[0x2d0 - 4];
};
namespace eng {
struct IDisposer {
    virtual ~IDisposer();
    void* m04;
    void* m08;
    void* m0C;
};
}

struct Sys1C8 : public eng::IDisposer {
    virtual ~Sys1C8();
    void func_001E89AC();
    Item2D0& ringAt(s32 idx) {
        if (idx < 0)
            return mBuffer[0];
        s32 i = mHead + idx;
        if (i >= mSize)
            i -= mSize;
        return mBuffer[i];
    }
    Item2D0& back() { return ringAt(mNum - 1); }
    void func_001E8270();
    void func_001E8350();
    void func_001E8448();
    void func_001E8508();
    void func_001E85D8();
    void func_001E8620();
    void func_001E8A78();
    void func_001E8B28();
    void func_001E8BE4(s32 a);
    void func_001E8C34(s32 a, s32 b, s32 c);
    void func_001E8C4C(s32 a, s32 b);
    void func_001E8C64();
    void func_001E8C7C(s32 a);
    u32 m10;
    Item2D0 mItems[5];
    Item2D0* mBuffer;
    s32 mSize;
    s32 mHead;
    s32 mNum;
    ObjE34* mE34;
    char pade38[0xeb4 - 0xe38];
    s32 mEB4;
    char padeb8[0xef4 - 0xeb8];
    s32 mEF4;
};

struct Owner1C8 {
    char pad[0x1c8];
    Sys1C8* m1C8;
};
#endif

void Sys1C8::func_001E8BE4(s32 a) {
    for (s32 i = mNum - 1; i >= 0; i--) {
        Item2D0* it = &mItems[i];
        if (it)
            it->vf34(a);
    }
}
