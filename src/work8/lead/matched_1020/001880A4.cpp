struct Angle { unsigned value; };
struct Vec3 { float x, y, z; };
struct SpawnType;
struct SpawnParam;
extern "C" void func_002DFF7C(SpawnParam*);
extern "C" SpawnType* func_0019B04C(unsigned);
extern unsigned ro_00693218;
struct SpawnParam {
    SpawnType* type;
    Vec3 position;
    char pad10[12];
    unsigned flags, angle, variant;
    short arg0, arg1, arg2;
    char pad2e[0x48-0x2e];
    unsigned options, owner;
    unsigned short area, previousArea;
    char pad54[0x2c0-0x54]; unsigned extra;
    char tail[4];
    void setSpawnArgs() {
        arg0 = 2;
        arg1 = 2;
    }
    SpawnParam() : flags(0), angle(0), variant(0), options(0), owner(0), extra(0) {
        func_002DFF7C(this);
        type = func_0019B04C(ro_00693218);
    }
};
struct Actor { virtual bool isType(const void*) const; char prefix[0x56-4]; unsigned short area; };
struct Registry { Actor* func_0052FBA0(unsigned); };
struct World {
    char prefix[0x3dbbc]; Registry registry;
    void func_004C43E0(SpawnParam*);
};
struct Stage { unsigned short func_00581D60(); };
extern World* data_00706E20;
extern Stage* data_0070C8E0;

extern "C" void func_001880A4(const Vec3* pos, Angle angle, unsigned handle) {
    SpawnParam p;
    p.angle = angle.value;
    p.setSpawnArgs();
    p.arg2 = 4;
    p.position.x = pos->x;
    p.position.y = pos->y;
    p.position.z = pos->z;
    p.owner = handle;
    Actor* actor = data_00706E20->registry.func_0052FBA0(handle);
    if (actor) p.area = p.previousArea = actor->area;
    else p.area = p.previousArea = data_0070C8E0->func_00581D60();
    data_00706E20->func_004C43E0(&p);
}
