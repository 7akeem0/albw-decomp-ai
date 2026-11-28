#include "../../nm3/ds2.h"
extern void func_004C5D80(void*, void*);
struct Id1520 { u32 lo; u32 hi; Id1520(u32 a, u32 b) : lo(a), hi(b) {} };
extern u32 func_004C63C4(void*, Id1520, u32);
extern void func_004C62C4(void*, void*);
extern void func_004C6454(void*);
extern void func_004C6478(void*);
struct Obj1520CC { char pad0[0x18]; char m18; char pad19[0x20 - 0x19]; char m20; char pad21[0xdec - 0x21]; u8 mDEC; };
void func_001520CC(Obj1520CC* self, void* a) {
    func_004C5D80((char*)self + 0x20, (char*)self + 0x18);
    u32 r = func_004C63C4((char*)self + 0x20, Id1520(0xec3, 0x1b95a30c), 0);
    self->mDEC = (u8)r;
    if (r == 0) func_004C62C4((char*)self + 0x20, a);
    func_004C6454((char*)self + 0x20);
    func_004C6478((char*)self + 0x20);
}
