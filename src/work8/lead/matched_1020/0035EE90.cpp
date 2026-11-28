typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
struct Vec3 { f32 x, y, z; };
extern "C" void func_002DFF7C(void*);
struct SpawnParam {
    SpawnParam() : m1c(0), m20(0), m24(0), m48(0), m4c(0), m2c0(0) { func_002DFF7C(this); }
    u32 m0; Vec3 m4; u32 m10[3]; u32 m1c, m20, m24; u16 m28, m2a, m2c; char p2e[0x44 - 0x2e];
    f32 m44; u32 m48, m4c; u16 m50; char p52[0x2c0 - 0x52]; u32 m2c0;
};
extern "C" const s32 ro_0069391C;
extern "C" u32 func_0019B04C(s32);
struct Global { u16 func_00581D60(); };
extern "C" Global* data_0070C8E0;
struct Game;
extern "C" Game* data_00706E20;
extern "C" void func_004C43E0(Game*, const SpawnParam&);
inline void copyPos(Vec3& d, const Vec3& s) { d.x = s.x; d.y = s.y; d.z = s.z; }

extern "C" void func_0035EE90(const Vec3& pos, const u32* id, s16 a, s16 b) {
    SpawnParam p;
    p.m0 = func_0019B04C(ro_0069391C);
    p.m50 = data_0070C8E0->func_00581D60();
    copyPos(p.m4, pos);
    p.m28 = a; p.m2a = b;
    p.m20 = 0;
    p.m2c = 1;
    p.m4c = *id;
    func_004C43E0(data_00706E20, p);
}
