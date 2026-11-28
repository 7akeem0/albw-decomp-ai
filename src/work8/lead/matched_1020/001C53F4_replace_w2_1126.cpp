typedef unsigned int u32; typedef int s32; typedef float f32;
struct AnimElem { char _pad[0x10]; f32 rate; };
struct AnimArr {
    char _pad[0xc];
    s32 mNum;
    s32 mMax;
    AnimElem* mData;
    AnimElem& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};

struct Model;
struct Actor1C5 { char unknown000[0x7b0]; Model *model; char unknown7b4[4]; AnimArr *anim; };
extern "C" void func_001C52B0(Actor1C5*, s32, s32);
extern "C" void func_001C51C8(Actor1C5*, s32, s32);
extern "C" void func_00168E9C(AnimArr*, Model*, u32);
extern "C" void func_001C53F4(Actor1C5 *self) {
    func_001C52B0(self, 2, 0);
    func_001C51C8(self, 1, 0);
    (*self->anim)[0].rate = 0.0f;
    func_00168E9C(self->anim, self->model, 0);
}
