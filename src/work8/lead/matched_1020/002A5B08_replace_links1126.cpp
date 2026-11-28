#include "../../vec_late/w1/matched/include/vec3.h"
struct FrameTimer {
    unsigned current, maximum;
    float rate;
    void start(unsigned n, unsigned c = 0) {
        maximum = n;
        if (n) rate = 1.0f / n; else rate = 0.0f;
        current = c;
    }
};
extern Vec3 bss_0073D068;
struct Sub {
    char pad[0x28];
    void func_0036C058(int, int, int);
};
struct Actor {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x8d4 - 0x3dc];
    Sub sub;
    Vec3* anchor;
    char pad900[0x9c8 - 0x900];
    unsigned char mode;
    char pad9c9[0xa84 - 0x9c9];
    Vec3 anchorPos;
    char padA90[0xb60 - 0xa90];
    FrameTimer timer;
    char padB6C[0xb91 - 0xb6c];
    bool flag;
    void func_002A45FC(int);
    void func_002A6014();
    void func_002A5B08();
};
void Actor::func_002A5B08() {
    flag = false;
    func_002A45FC(0);
    func_002A6014();
    anchorPos.setAdd(position, bss_0073D068);
    mode = 2;
    anchor = &anchorPos;
    sub.func_0036C058(-1, -1, 0);
    timer.start(30);
}
#include "../../vec_late/w1/matched/include/vec3_ops.inl"
#include "../../vec_late/w1/matched/include/vec3_sub.inl"
