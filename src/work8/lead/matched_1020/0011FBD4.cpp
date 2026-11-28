struct Text_vt006F5980_dt00688D9C {
    virtual ~Text_vt006F5980_dt00688D9C() {}
    virtual void prepare() const;
    const char* text;

    Text_vt006F5980_dt00688D9C(const char* s) : text(s) {}
};

extern "C" Text_vt006F5980_dt00688D9C func_0011FBD4(unsigned index)
{
    static const Text_vt006F5980_dt00688D9C table[26] = {
        "Empty",
        "Normal_Low",
        "Normal",
        "Normal_High",
        "Rupee_Low",
        "Rupee",
        "Rupee_High",
        "Heart",
        "Rupee_1",
        "Rupee_5",
        "Rupee_20",
        "Rupee_50",
        "Rupee_100",
        "Rupee_300",
        "Fairy",
        "Magic",
        "Bee",
        "Grass",
        "MediumSoldier",
        "LiverPurple",
        "LiverBlue",
        "LiverYellow",
        "Rare",
        "Grass_Giri_Light",
        "Grass_Giri_Dark",
        "Max"
    };
    return table[index];
}
