// Static initialization of the equipment-name table (game init function 005FB460).
// The name class: vtable at 006F5980 (slot 0 is the destructor 00688D9C, an empty function defined elsewhere).
// armcc generates the init function, the vtable stores and the array-destructor registration from the globals below.
struct ItemName_vt006F5980_dt00688D9C {
    const char* text;
    ItemName_vt006F5980_dt00688D9C(const char* name) : text(name) {}
    virtual ~ItemName_vt006F5980_dt00688D9C();
};
typedef ItemName_vt006F5980_dt00688D9C ItemName;

struct InvalidId {
    long long value;
    InvalidId() : value(-1) {}
};


struct PackedValue {
    long long value;
    PackedValue() : value(0) {}
};


struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

long long id_0070B268 = InvalidId().value;
PackedValue value_0070B270;

ItemName itemNames_00749294[32] = {
    "\202\310\202\265",  // None
    "\214\225",  // Sword
    "\217\202",  // Shield
    "\213\174",  // Bow
    "\203\165\201\133\203\201\203\211\203\223",  // Boomerang
    "\203\157\203\116\203\137\203\223",  // Bomb
    "\203\164\203\100\203\103\203\204\201\133\203\215\203\142\203\150",  // Fire Rod
    "\203\101\203\103\203\130\203\215\203\142\203\150",  // Ice Rod
    "\203\124\203\223\203\150\203\215\203\142\203\150",  // Sand Rod
    "\203\147\203\213\203\154\201\133\203\150\203\215\203\142\203\150",  // Tornado Rod
    "\203\156\203\223\203\175\201\133",  // Hammer
    "\203\164\203\142\203\116\203\126\203\207\203\142\203\147",  // Hookshot
    "\203\171\203\113\203\124\203\130\203\165\201\133\203\143",  // Pegasus Boots
    "\222\216\202\240\202\335",  // Bug Net
    "\203\112\203\223\203\145\203\211",  // Lantern
    "\203\161\203\223\203\147\203\201\203\113\203\154",  // Hint Glasses
    "\213\363\202\253\203\162\203\223",  // Empty Bottle
    "\220\324\202\255\202\267\202\350",  // Red Potion
    "\211\251\203\116\203\130\203\212",  // Yellow Potion
    "\216\207\203\116\203\130\203\212",  // Purple Potion
    "\220\302\203\116\203\130\203\212",  // Blue Potion
    "\227\144\220\270",  // Fairy
    "\203\156\203\140",  // Bee
    "\211\251\213\340\203\156\203\140",  // Golden Bee
    "\203\137\203\212\203\101\203\223",  // Darian
    "\203\150\203\215\203\223",  // Doron
    "\203\156\201\133\203\147",  // Heart
    "\220\324\202\350\202\361\202\262",  // Red Apple
    "\220\302\202\350\202\361\202\262",  // Green Apple
    "\203\201\203\142\203\132\201\133\203\127\203\173\203\147\203\213",  // Message Bottle
    "\213\215\223\373",  // Milk
    "\217\156\220\254\213\215\223\373",  // Aged Milk
};

Vec3 offsets_00749394[2] = {Vec3(0.0f, 0.6f, 0.5f), Vec3(0.0f, 0.0f, -0.3f)};
