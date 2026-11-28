#include "../../typed1/s4/matched/include/vec3.h"
typedef unsigned char u8;
typedef signed char s8;
struct Target { u8 pad[0x18]; void* m18; };
struct Player { bool func_00556E64(); };
struct Mgr { u8 pad[0x18]; void* target; };
extern Player* data_0070FB60;
extern Mgr* data_00708998;
extern Vec3 bss_0073D038;
Vec3& Vec3::operator+=(const Vec3& other) {
    func_00115C54(*this, other);
    return *this;
}
void func_001E8440(void*, Vec3*, int);
struct Actor;
void func_004F68AC(Actor*, int);
struct Actor {
    u8 pad[0x3d0];
    Vec3 m3d0;
    u8 pad3dc[0x9e4 - 0x3dc];
    s8 state;
    void f(int a);
};
void Actor::f(int a) {
    if (state != 0 && state != 0xe && state != 0xf && state != 0x12) {
        if (data_0070FB60 && !data_0070FB60->func_00556E64()) {
            if (Mgr* mgr = data_00708998) {
                if (void* t = mgr->target) {
                    Vec3 v = m3d0;
                    v += bss_0073D038;
                    func_001E8440(t, &v, 1);
                }
            }
        }
    }
    func_004F68AC(this, a);
}
