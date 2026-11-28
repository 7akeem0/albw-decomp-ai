// ---- inlined ds6.h
#ifndef DS6_H
#define DS6_H
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned long long u64;
typedef float f32;

struct NoThrowTag {};
void* operator new(unsigned int size, NoThrowTag) throw();

struct Vec3 { f32 x, y, z; };

struct Req5C_ct002C11E8 {
    char _pad[0x5c];
    Req5C_ct002C11E8(u32 id, u32 arg, bool b);
};
void func_0016898C(void* owner, const Req5C_ct002C11E8& req);

struct BitFlag {
    u32 v;
    void set(u32 m) { v |= m; }
    void clear(u32 m) { v &= ~m; }
};

struct BF16 {
    u16 v;
    BF16() {}
    BF16(u16 x) : v(x) {}
    void reset(u16 b) { *this = BF16(v & ~b); }
};

struct AnimElem { char _pad[0x10]; f32 m10; };
struct AnimArr {
    char _pad[0xc];
    s32 mNum;
    s32 mMax;
    AnimElem* mData;
    AnimElem& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};

#endif


struct Obj4FAB60 {
    char _pad[0x418];
    void* m418;
    char _pad2[0x510 - 0x41c];
    char* m510;
    char _pad3[0x5a0 - 0x514];
    u32 m5a0;
};

struct Sub510 {
    char _pad[0x38];
    BF16 m38; BF16& flags() { return m38; }
};

bool func_004FAB60(Obj4FAB60* self, u32 id, s32 force) {
    if (!force) {
        if ((s32)(self->m5a0 << 20) < 0) return false;
    }
    func_0016898C(self->m418, Req5C_ct002C11E8(id, 0xa, false));
    ((Sub510*)self->m510)->flags().reset(1);
    return true;
}
