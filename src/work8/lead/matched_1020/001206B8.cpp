struct Text_vt006F5980_dt00688D9C {
    virtual ~Text_vt006F5980_dt00688D9C() {}
    virtual void prepare() const;
    const char* text;

    Text_vt006F5980_dt00688D9C(const char* s) : text(s) {}
};

extern "C" Text_vt006F5980_dt00688D9C func_00120024(unsigned index)
{
    static const Text_vt006F5980_dt00688D9C table[64] = {
        "FieldLight",
        "FieldDark",
        "IndoorLight",
        "IndoorDark",
        "CaveLight",
        "CaveDark",
        "Dummy7",
        "CrossBattle",
        "Demo",
        "DungeonEast",
        "DungeonWind",
        "DungeonHera",
        "DungeonCastle",
        "DungeonDark",
        "DungeonWater",
        "DungeonDokuro",
        "DungeonHagure",
        "DungeonIce",
        "DungeonSand",
        "DungeonKame",
        "DungeonGanon",
        "DungeonBoss",
        "AttractionLight",
        "AttractionDark",
        "EnemyAttackS",
        "EnemyAttackM",
        "EnemyAttackL",
        "Dummy28",
        "Dummy29",
        "Dummy30",
        "Dummy31",
        "Dummy32",
        "E3Field",
        "Dummy34",
        "Dummy35",
        "Dummy36",
        "TestLocalize",
        "TestCrossBattle",
        "TestDemo",
        "TestSystem",
        "TestDesigner",
        "TestTominaga",
        "TestYamada",
        "TestYamamura",
        "TestMouri",
        "TestNakamura",
        "TestSakuraba",
        "TestOkane",
        "TestIkkaku",
        "TestTakeuchi",
        "TestSakasai",
        "TestIwata",
        "TestShikata",
        "TestKanno",
        "TestImamura",
        "TestSRD",
        "TestMinato",
        "TestYamashitaY",
        "TestKiuchi",
        "TestNarita",
        "TestShirakawa",
        "TestAkama",
        "Dummy63",
        "Dummy64"
    };
    return table[index];
}


// The actor iterator calls each callback with an actor and the supplied integer.
struct Actor {
    unsigned char pad000[0x2e0];
    unsigned flags;
};

extern "C" int func_00588BE4(const Actor*);
extern "C" const int ro_00693120, ro_00693130, ro_006930EC, ro_00693118, ro_0069311C;

extern "C" void func_001206B8(Actor* actor, int)
{
    if (!actor)
        return;
    const int id = func_00588BE4(actor);
    if (id == ro_00693120 || id == ro_00693130 || id == ro_006930EC ||
        id == ro_00693118 || id == ro_0069311C)
        actor->flags |= 2;
}

static bool hasId(const Actor& actor, int id)
{
    return func_00588BE4(&actor) == id;
}

extern "C" void func_00120740(Actor* actor, int id)
{
    if (actor && hasId(*actor, id))
        actor->flags &= ~2u;
}
