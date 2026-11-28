typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef long long s64;
typedef float f32;

struct SafeString_vt006F5980_dt00688D9C {
    const char* text;
    SafeString_vt006F5980_dt00688D9C(const char* s) : text(s) {}
    virtual ~SafeString_vt006F5980_dt00688D9C() {}
    virtual void assureTermination() const;
};
typedef SafeString_vt006F5980_dt00688D9C SafeString;

struct InvalidId { s64 value; InvalidId() : value(-1) {} };

struct ZeroValue { s64 value; ZeroValue() : value(0) {} };

struct Actor;
struct SpawnArgs;
typedef Actor* (*CreateActor)(SpawnArgs*);


struct Statics {
    static s64 invalid_0070B708;
    static ZeroValue zero_0070B710;
    static SafeString names_0074F1E4[97];
};

s64 Statics::invalid_0070B708 = InvalidId().value;

ZeroValue Statics::zero_0070B710;

SafeString Statics::names_0074F1E4[97] = {
    "none",
    "keysmall",
    "keyboss",
    "compass",
    "heartcontioner",
    "rupee_red",
    "rupee_green",
    "rupee_blue",
    "heartparts",
    "item_icerod",
    "item_sandrod",
    "item_tornaderod",
    "item_bomb",
    "item_firerod",
    "item_hookshot",
    "item_boomerang",
    "item_hammer",
    "item_bow",
    "item_shield",
    "item_bottle",
    "item_potshop_red",
    "item_potshop_blue",
    "item_stonebeauty",
    "item_pendant_power",
    "item_pendant_wisdom",
    "item_pendant_courage",
    "kandelaar",
    "item_sword_lv1",
    "item_sword_lv2",
    "item_sword_lv3",
    "item_sword_lv4",
    "item_mizukaki",
    "item_rental_icerod",
    "item_rental_sandrod",
    "item_rental_tornaderod",
    "item_rental_bomb",
    "item_rental_firerod",
    "item_rental_hookshot",
    "item_rental_boomerang",
    "item_rental_hammer",
    "item_rental_bow",
    "item_shield",
    "ring_rental",
    "ring_hekiga",
    "item_bell",
    "rupee_gold",
    "rupee_silver",
    "power_glove",
    "item_insectNet",
    "powerful_glove",
    "kinsta",
    "badge_bee",
    "golden_bee",
    "hint_glasses",
    "escape_fruit",
    "stop_fruit",
    "bee",
    "fairy",
    "liver_blue",
    "liver_purple",
    "liver_yellow",
    "package_sword",
    "zelda_amulet",
    "clothes_blue",
    "clothes_red",
    "hyrule_shield",
    "ore_yellow",
    "ore_green",
    "ore_blue",
    "ganbari_power_up",
    "pouch",
    "dash_boots",
    "ore_red",
    "message_bottle",
    "milk_matured",
    "item_potshop_purple",
    "item_potshop_yellow",
    "item_icerod_lv2",
    "item_sandrod_lv2",
    "item_tornaderod_lv2",
    "item_bomb_lv2",
    "item_firerod_lv2",
    "item_hookshot_lv2",
    "item_boomerang_lv2",
    "item_hammer_lv2",
    "item_bow_lv2",
    "special_move",
    "milk",
    "kandelaar_lv2",
    "item_insectNet_lv2",
    "ganbaritubo",
    "rupee_purple",
    "item_bow_light",
    "triforce_courage",
    "heart",
    "item_rental_sandrod_first",
    "golden_bee"
};
