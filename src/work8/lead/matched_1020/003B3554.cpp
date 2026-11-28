typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32; typedef long long s64;
struct Vec3 { f32 x, y, z; void func_00115C70(const Vec3& a, const Vec3& b); };
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; r.func_00115C70(a, b); return r; }
s32 func_004905E0(f32);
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
struct AngleF { u32 units; explicit AngleF(f32 v) : units((u32)(s64)v) {} explicit AngleF(s32 i) : units(i) {} AngleF& operator+=(const AngleF& o) { units += o.units; return *this; } };
struct AnimElem { char p0[0x10]; f32 m10; };
struct AnimArr {
    u32 pad[3];
    s32 mNum;
    s32 mMax;
    AnimElem* mData;
    AnimElem& operator[](s32 i) { if ((u32)i < (u32)mNum) return mData[i]; return mData[0]; }
};
struct Snd8C0 { void func_003842C0(u32 id, u32 a, u32 b); };
struct Owner3B {
    char p0[0x3d0];
    Vec3 pos;
    char p3dc[0x8c0 - 0x3dc];
    Snd8C0 m8c0;
    char p8c1[0x8dc - 0x8c1];
    AnimArr* m8dc;
    AnimArr* m8e0;
    char p8e4[0xa20 - 0x8e4];
    u32 mDir;
    char pa24[0xb3f - 0xa24];
    u8 mb3f;
    void setDir(AngleF a) { u8 d = a.units >> 29; mDir = d << 29; }
    void setB3F() { mb3f = 1; }
    void playSe(u32 id, u32 a, u32 b) { m8c0.func_003842C0(id, a, b); }
    void setAnimRate(f32 r) { (*m8dc)[0].m10 = r; (*m8e0)[0].m10 = r; }
};
struct Player70FB60 { char p0[0x1c]; Vec3* m1c; };
extern Player70FB60* data_0070FB60;
struct Act3B3 {
    char p0[0x48];
    Owner3B* m48;
    void func_003B3554();
};
void Act3B3::func_003B3554() {
    m48->playSe(0x67, 10, 1);
    m48->setAnimRate(1.0f);
    Vec3 d = *data_0070FB60->m1c - m48->pos;
    AngleF dir(atan2Idx(d.x, d.z));
    dir += AngleF(268435456.0f);
    m48->setDir(dir);
    m48->setB3F();
}
