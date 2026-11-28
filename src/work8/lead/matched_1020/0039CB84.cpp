struct Vec3 { float x, y, z; };
struct SpawnParam {
    SpawnParam() : m1c(0), m20(0), m24(0), m48(0), m4c(0), m2c0(0) { func_002DFF7C(); }
    void func_002DFF7C();
    unsigned type; Vec3 position; unsigned m10[3];
    unsigned m1c, m20, m24; unsigned short m28, m2a, m2c;
    char pad2e[0x44 - 0x2e]; float m44; unsigned m48, m4c;
    unsigned short m50; char pad52[0x2c0 - 0x52]; unsigned m2c0;
};
struct Game { char pad[0x3dbbc]; char actors[16]; };
struct Actor;
struct Global { unsigned short func_00581D60(); };
extern Game* data_00706E20;
extern Global* data_0070C8E0;
extern const int ro_00693924;
extern "C" Actor* func_0052FBA0(void*, unsigned);
extern "C" unsigned func_0019B04C(int);
extern "C" void func_004C43E0(Game*, const SpawnParam&);
static inline void copyPos(Vec3& dest, const Vec3& src) {
    dest.x = src.x; dest.y = src.y; dest.z = src.z;
}
extern "C" void func_0039CB84(const Vec3& pos, unsigned param, unsigned handle, unsigned flags) {
    const unsigned spawnParam = param;
    func_0052FBA0(data_00706E20->actors, handle);
    if (!(flags & 1)) {
        SpawnParam p;
        p.type = func_0019B04C(ro_00693924);
        p.m50 = data_0070C8E0->func_00581D60();
        copyPos(p.position, pos);
        p.m20 = spawnParam;
        func_004C43E0(data_00706E20, p);
    }
}
