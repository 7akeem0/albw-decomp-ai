#include "../../vec_late/s8/matched/include/actor_motion.h"
struct Scene { };
extern Scene* data_00708998;
extern const int ro_006934FC, ro_00693270;
extern int bss_00740074;
Vec3* func_00588F08(Scene*);
void func_0035B084(int);
struct Part {
    void func_0036C42C();
    void func_0036C2B8(int);
};
struct Rig {
    void func_004FD038(int);
    void func_004FD238(int);
};
struct Actor : ActorMotion {
    char pad5a0[0x5a8 - 0x5a0];
    Rig rig;
    char pad5a9[0x984 - 0x5a9];
    Vec3 anchor;
    char pad990[0x9ac - 0x990];
    Part part;
    char pad9ad[0x9d4 - 0x9ad];
    Vec3* homePtr;
    char pad9d8[0xaa0 - 0x9d8];
    unsigned char mode;
    char pad_aa1[0xab4 - 0xaa1];
    Vec3 home;
    char padac0[0xbe8 - 0xac0];
    int counterA, counterB;
    void func_004FC07C(int, int, int);
    void func_004FB4C4(float);
    void func_0053A554(Vec3&, int&);
    void settle(Vec3& v, int& ref);
    void func_002674B4();
};
void Actor::func_002674B4() {
    func_004FC07C(7, -1, 0);
    func_004FB4C4(1.0f);
    counterA = 0;
    counterB = 0;
    flags.change(0x80, false);
    flags.change(4, false);
    rig.func_004FD038(0);
    flags.change(8, false);
    rig.func_004FD238(0);
    part.func_0036C42C();
    part.func_0036C2B8(ro_006934FC);
    part.func_0036C2B8(ro_00693270);
    home.set(*func_00588F08(data_00708998));
    mode = 2;
    homePtr = &home;
    settle(anchor, bss_00740074);
    func_0035B084(2);
}
void Actor::settle(Vec3& v, int& ref) {
    func_0053A554(v, ref);
    v += position;
}
#include "../../vec_late/s8/matched/include/vec3_ops.inl"
#include "../../vec_late/s8/matched/include/actor_motion.inl"
#include "../../vec_late/s8/matched/include/vec3_sub.inl"
