typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

struct SafeStr_vt006F5980 {
    virtual ~SafeStr_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeStr_vt006F5980(const char* v) : text(v) {}
};

template<class Owner> struct StateMgr {
    void func_0065CD54(s8 state);
};

struct Player {
    bool func_003616D4(u32, s32);
};
extern Player* data_0070FB60;

struct Dialog;
struct Manager {
    char padding0[0x130];
    Dialog* dialog;
    void func_005194D8();
};
extern Manager* data_007142C8;

struct Dialog {
    char padding0[0xc];
    StateMgr<Dialog> state;
};

struct LayoutRenderer;
struct LayoutTrack_00231994 {
    short mode, slot;
    float value;
    LayoutRenderer* renderer;
    void func_002317C0(float);
};

struct ShortcutSelection {
    u8 pad[0x88];
    s8 item;
};

struct ShortcutBindings {
    u8 padding[0xc];
    LayoutTrack_00231994 decisionTrack;
    s8 primaryItem, otherItem;
    s8 primarySlot, otherSlot;
};

struct Class_0025B658;
struct C_006F21D8 {
    u8 pad0[0xac];
    ShortcutSelection* selection;
    u8 padb0[0x100 - 0xb0];
    ShortcutBindings bindings;
    u8 pad11c[0x128 - 0x11c];

    bool func_00533078(const SafeStr_vt006F5980&, Class_0025B658*);

    void applyShortcut(Player* player, const ShortcutBindings& pair) const {
        s8 target = selection->item;
        player->func_003616D4(pair.primarySlot, target);

        // Swap items if the selection is already assigned to the other slot.
        s8 otherItem = pair.otherItem;
        if (otherItem == target && target != -1) {
            otherItem = pair.primaryItem;
        }
        player->func_003616D4(pair.otherSlot, otherItem);
    }

    void func_0045FBD0();
};

void C_006F21D8::func_0045FBD0() {
    applyShortcut(data_0070FB60, bindings);
    bindings.decisionTrack.func_002317C0(1.0f);
    data_007142C8->dialog->state.func_0065CD54(2);
    data_007142C8->func_005194D8();
    func_00533078("SE_S_ITEM_SHORT_CUT_DECIDE", 0);
}

