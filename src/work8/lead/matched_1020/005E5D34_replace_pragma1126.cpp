// Address tags identify the game's vtable and complete destructor for the relocation audit.
struct SafeString_vt006F5980_dt00688D9C {
    const char* text;
    SafeString_vt006F5980_dt00688D9C(const char* value) : text(value) {}
    virtual ~SafeString_vt006F5980_dt00688D9C() {}
};

namespace {

typedef SafeString_vt006F5980_dt00688D9C SafeString;

typedef long long Int64;


struct InvalidId {
    Int64 value;
    InvalidId() : value(-1) {}
};

struct Pair {
    Int64 value;
    Pair() : value(0) {}
};


Int64 initialId = InvalidId().value;
Pair initialPair;

// Item names occupy the lower address in BSS.
struct NameTables {
    static SafeString itemNames[32];
    static SafeString arrowNames[4];
};

// Static initialization constructs the arrows first.
SafeString NameTables::arrowNames[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

// Octal escapes preserve the game's Shift-JIS item names.
SafeString NameTables::itemNames[32] = {
    "\202\310\202\265",
    "\214\225",
    "\217\202",
    "\213|",
    "\203u\201[\203\201\203\211\203\223",
    "\203o\203N\203_\203\223",
    "\203t\203@\203C\203\204\201[\203\215\203b\203h",
    "\203A\203C\203X\203\215\203b\203h",
    "\203T\203\223\203h\203\215\203b\203h",
    "\203g\203\213\203l\201[\203h\203\215\203b\203h",
    "\203n\203\223\203}\201[",
    "\203t\203b\203N\203V\203\207\203b\203g",
    "\203y\203K\203T\203X\203u\201[\203c",
    "\222\216\202\240\202\335",
    "\203J\203\223\203e\203\211",
    "\203q\203\223\203g\203\201\203K\203l",
    "\213\363\202\253\203r\203\223",
    "\220\324\202\255\202\267\202\350",
    "\211\251\203N\203X\203\212",
    "\216\207\203N\203X\203\212",
    "\220\302\203N\203X\203\212",
    "\227d\220\270",
    "\203n\203`",
    "\211\251\213\340\203n\203`",
    "\203_\203\212\203A\203\223",
    "\203h\203\215\203\223",
    "\203n\201[\203g",
    "\220\324\202\350\202\361\202\262",
    "\220\302\202\350\202\361\202\262",
    "\203\201\203b\203Z\201[\203W\203{\203g\203\213",
    "\213\215\223\373",
    "\217n\220\254\213\215\223\373"
};

SafeString resultName("CrossBattleResult");

} // namespace
