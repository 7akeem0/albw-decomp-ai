#include "../../vec_late/s8/matched/include/actor_motion.h"
struct Scene { };
extern Scene* data_00708998;
extern const int ro_006933F8, ro_006934FC, ro_00693218, ro_00693270, ro_00693110, ro_00693130;
extern int bss_00740068;
Vec3* func_00588F08(Scene*);
struct Part {
    void func_0036C058(int, int, int);
    void func_0036C2B8(int);
};
struct Actor : ActorMotion {
    char pad5a0[0x984 - 0x5a0];
    Vec3 anchor;
    char pad990[0x9ac - 0x990];
    Part part;
    char pad9ad[0x9d4 - 0x9ad];
    Vec3* homePtr;
    char pad9d8[0xaa0 - 0x9d8];
    unsigned char mode;
    char pad_aa1[0xab4 - 0xaa1];
    Vec3 home;
    void func_0053A554(Vec3&, int&);
    void settle(Vec3& v, int& ref);
    void func_002689D4();
};
void Actor::func_002689D4() {
    home.set(*func_00588F08(data_00708998));
    mode = 2;
    homePtr = &home;
    part.func_0036C058(-1, -1, 0);
    part.func_0036C2B8(ro_006933F8);
    part.func_0036C2B8(ro_006934FC);
    part.func_0036C2B8(ro_00693218);
    part.func_0036C2B8(ro_00693270);
    part.func_0036C2B8(ro_00693110);
    part.func_0036C2B8(ro_00693130);
    settle(anchor, bss_00740068);
    flags.change(0x80, false);
    flags.change(0x4000, true);
}
void Actor::settle(Vec3& v, int& ref) {
    func_0053A554(v, ref);
    v += position;
}
#include "../../vec_late/s8/matched/include/vec3_ops.inl"
#include "../../vec_late/s8/matched/include/actor_motion.inl"
#include "../../vec_late/s8/matched/include/vec3_sub.inl"
