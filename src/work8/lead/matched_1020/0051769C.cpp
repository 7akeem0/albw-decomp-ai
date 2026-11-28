typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef float f32;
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

struct Hit { u32 m0; Vec3 normal; char p10[0xc]; f32 speed; u16 attr; };

inline u32 quadrant(u32 a) { return (a + 0x20000000) >> 30; }

struct Npc_0051769C {
    char p0[0x3e8];
    s32 mAngle;            // 0x3E8
    char p3ec[0xcb5 - 0x3ec];
    u8 mTurnLeft;          // 0xCB5
    char pcb6[0xce2 - 0xcb6];
    u8 mCE2;               // 0xCE2
    char pce3[0xce8 - 0xce3];
    s32 mCE8;              // 0xCE8
    char pcec[0xcf4 - 0xcec];
    u8 mBounced;           // 0xCF4
    signed char mCanFlip;           // 0xCF5

    bool func_001507A8(const Hit& hit);
    void flipTurn() { mTurnLeft ^= 1; }
    bool turnOnContact(bool front, s32 ang) {
        if (!front || !mCanFlip) {
            if (!mTurnLeft) mAngle = ang + 0xc0000000;
            else mAngle = ang + 0x40000000;
            return false;
        }
        mAngle = ang + 0x80000000;
        return true;
    }
    bool onHit(const Hit& hit);
};

bool Npc_0051769C::onHit(const Hit& hit) {
    f32 ay = Abs(hit.normal.y);
    if (ay < .4f && hit.speed >= .1f) {
        s32 wall = atan2Idx(hit.normal.x, hit.normal.z);
        s32 ang = mAngle;
        if (quadrant(ang + 0x80000000) == quadrant(wall)) {
            bool front = (hit.attr & 0x1f) == 6;
            mBounced = 1;
            mCE2 = 0;
            if (turnOnContact(front, ang)) {
                flipTurn();
                mBounced = 0;
            }
        }
        mCE8 = 0;
    }
    return func_001507A8(hit);
}
