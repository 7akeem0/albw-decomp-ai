typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16; typedef float f32;
struct Vec3 { f32 x, y, z; };

s32 func_004905E0(f32);  // atan table lookup for a ratio in [0,1]
inline s32 atan2Idx(f32 y, f32 x) {
    if (x == 0.0f && y == 0.0f) return 0;
    if (x >= 0.0f) {
        if (y >= 0.0f) {
            if (x >= y) return func_004905E0(y / x);
            else return 0x40000000 - func_004905E0(x / y);
        } else {
            if (x >= -y) return -func_004905E0(-y / x);
            else return 0xc0000000 + func_004905E0(x / -y);
        }
    } else {
        if (y >= 0.0f) {
            if (-x >= y) return 0x80000000 - func_004905E0(y / -x);
            else return 0x40000000 + func_004905E0(-x / y);
        } else {
            if (x <= y) return 0x80000000 + func_004905E0(y / x);
            else return 0xc0000000 - func_004905E0(x / y);
        }
    }
}

inline f32 Abs(f32 v) { return v > 0.f ? v : -v; }

struct Hit { u32 m0; Vec3 normal; };
struct AngleT { s32 v; AngleT(s32 n) : v(n) {} };
s32 func_0058E2B8(const AngleT& a);   // |angle|

struct Npc_0026C3A0 {
    char p0[0x8fc];
    u16 mTurnTimer;        // 0x8FC
    char p8fe[2];
    s32 mAngle;            // 0x900
    s32 mSnapAngle;        // 0x904
    char p908[4];
    u8 mActive;            // 0x90C

    void func_004F4A68(const Hit& hit);
    void snapAngle() { mSnapAngle = (mAngle + 0x20000000) & 0xc0000000; }
    void turnAround() {
        applyTurn(mAngle + 0x80000000, 10);
    }
    void applyTurn(s32 angle, u16 frames) {
        mAngle = angle;
        snapAngle();
        mTurnTimer = frames;
    }
    void onHit(const Hit& hit);
};

void Npc_0026C3A0::onHit(const Hit& hit) {
    f32 ay = Abs(hit.normal.y);
    if (mActive != 0 && mTurnTimer == 0 && ay < .6f) {
        s32 wall = atan2Idx(hit.normal.x, hit.normal.z);
        s32 back = mSnapAngle + 0x80000000;
        if (func_0058E2B8(AngleT(back - wall)) < 0x60000000) {
            turnAround();
        }
    }
    func_004F4A68(hit);
}
