struct Angle { unsigned value; };
struct Position { float x, y, z; };
struct SpawnType;

struct SpawnParam {
    SpawnParam()
        : field1c(0), heading(0), field24(0), field48(0), owner(0), field2c0(0)
    {
        func_002DFF7C();
    }

    void func_002DFF7C();
    const SpawnType* type;
    Position position;
    unsigned unknown10[3];
    unsigned field1c, heading, field24;
    short variant, subvariant;
    char unknown2c[0x48 - 0x2c];
    unsigned field48, owner;
    unsigned short stage;
    char unknown52[0x2c0 - 0x52];
    unsigned field2c0;
};
struct Game;
struct Stage { int func_00581D60(); };
extern Stage* data_0070C8E0;
extern Game* data_00706E20;
extern const unsigned ro_00693248;
const SpawnType* func_0019B04C(unsigned);
void func_004C43E0(Game*, const SpawnParam&);

void func_001D3EA4(const Position& pos, Angle heading, const unsigned& owner,
                   unsigned value1c, int variant, int subvariant)
{
    SpawnParam p;
    p.type = func_0019B04C(ro_00693248);
    p.stage = data_0070C8E0->func_00581D60();
    p.position.x = pos.x;
    p.position.y = pos.y;
    p.position.z = pos.z;
    p.field1c = value1c;
    p.heading = heading.value;
    p.owner = owner;
    p.variant = variant;
    p.subvariant = subvariant;
    func_004C43E0(data_00706E20, p);
}
