struct Text_vt006F5980_dt00688D9C {
    virtual ~Text_vt006F5980_dt00688D9C() {}
    virtual void prepare() const;
    const char* text;

    Text_vt006F5980_dt00688D9C(const char* s) : text(s) {}
};

extern "C" Text_vt006F5980_dt00688D9C func_00434C3C(unsigned index)
{
    static const Text_vt006F5980_dt00688D9C table[16] = {
        "Unknown",
        "MapObj",
        "Enemy",
        "EnemyItem",
        "Npc",
        "Object",
        "Tag",
        "Area",
        "PlayerBody",
        "PlayerSword",
        "PlayerHammer",
        "PlayerShield",
        "PlayerItem",
        "DoAction",
        "PlayerFlatBody",
        "Max"
    };
    return table[index];
}
