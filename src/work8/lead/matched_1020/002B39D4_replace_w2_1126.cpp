typedef unsigned int u32; typedef int s32; typedef float f32;
struct AnimElem { char _pad[0x10]; f32 rate; };
struct AnimArr {
    char _pad[0xc];
    s32 mNum;
    s32 mMax;
    AnimElem* mData;
    AnimElem& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};

struct Vec3 { f32 x, y, z; };
struct Actor2B3 {
    char unknown000[0x3dc]; Vec3 velocity; char unknown3e8[0x958 - 0x3e8];
    AnimArr *anim; char unknown95c[0x985 - 0x95c]; unsigned char started;
};
extern "C" void func_004FABDC(Actor2B3*, s32, s32, u32);
extern "C" void func_004FAB60(Actor2B3*, s32, s32);
extern "C" void func_004FB4C4(Actor2B3*, f32);
extern "C" u32 func_0054DDF4(Actor2B3*, s32);
extern "C" void func_004F88A0(Actor2B3*, u32);
extern "C" void func_002B39D4(Actor2B3 *self) {
    self->velocity.x = 0.0f;
    self->velocity.y = 0.0f;
    self->velocity.z = 0.0f;
    func_004FABDC(self, 6, -1, 0);
    func_004FAB60(self, 1, 0);
    func_004FB4C4(self, 1.0f);
    if (self->anim != 0)
        (*self->anim)[0].rate = 0.0f;
    func_004F88A0(self, func_0054DDF4(self, 0));
    self->started = 1;
}
