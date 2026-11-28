typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct AnimElem { u32 m0, m4; f32 frame; u32 mC; f32 rate; char rest[0x18]; };
struct AnimArr {
    u32 pad[3];
    s32 mNum;
    s32 mMax;
    AnimElem* mData;
    AnimElem& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};
struct Model { char pad[0x1c]; AnimArr* anim; };
struct Obj { char pad[0x960]; Model* model; };
void func_0015AD54(Obj*, u32, s32, f32);
void func_004FB4E0(Obj*, f32);
extern "C" void func_0015C4B0(Obj* p) {
    func_0015AD54(p, 13, -1, 0.0f);
    func_004FB4E0(p, 1.0f);
    (*p->model->anim)[0].rate = 1.0f;
}
