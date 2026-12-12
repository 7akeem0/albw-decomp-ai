typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

struct Owner;
typedef void (Owner::*Func)();
typedef void (Owner::*ExitFunc)(s32);

struct Elem;
struct Cnt {
    u32 v;
    Cnt(u32 x) : v(x) {}
};

struct StateMgr {
    Cnt count;
    s8 current;
    s8 next;
    u8 stateCount;
    u8 pad7;
    u32 elemNum;
    Elem* elems;
    void* timeline;
    Owner* owner;
    Func* enter;
    Func* execute;
    ExitFunc* exit;

    void func_0066DCB0(s8);
};

struct Pane {
    char pad[0x16];
    struct Flags {
        unsigned short bits;
        void set(bool on) { if (on) bits |= 0x40; else bits &= ~0x40; }
    } flags;
};

struct FloorButton {
    char pad[0x14];
    Pane* pane;
    u32 flags;
    void* control;
    char pad20[0x64];
    s8 state;
    char pad85[0x2b];
    int floor;
    u8 pressed, locked;

    bool busy() const { return state == 1 || state == 3; }
    bool hidden() const { return flags & 4; }
    void enable(const bool& on) { pane->flags.set(on); }
    void refresh() {
        if (state || locked)
            return;

        enable(true);
    }
};

struct Buttons {
    FloorButton* items[4];
    FloorButton*& operator[](int i) {
        if ((u32)i < 4) return items[i];
        return items[0];
    }
};

struct Arrow {
    char pad[0x5e];
    u8 pressed;
    char pad5f[0x31];
    u8 repeat, blocked;
    bool active() const { return (!blocked && pressed) || repeat; }
};

struct MapInfo {
    char pad[0x46];
    unsigned short id;
};
struct MapManager {
    MapInfo* func_00581C5C();
};
extern MapManager* data_0070C8E0;
extern void* data_00709DF8;

struct FloorSelect {
    char pad[0xe0];
    StateMgr state;
    char pad104[4];
    Buttons buttons;
    char pad118[4];
    Arrow *up, *down;
    s8 highest, lowest, top, bottom;
    u8 count;
    s8 mapId, pad12a, selected;

    void func_004653D0(s8);
    void func_00467DC4();
    void func_00466B38();
    void func_004683CC();
    void func_00467F44();
    void func_004671E4(int floor);
    void func_004655F0();

    bool updateMap(MapManager* manager, void* map) {
        if (!manager || !map)
            return false;
        s8 oldId = mapId;
        MapInfo* info = manager->func_00581C5C();
        if (info) {
            mapId = (s8)info->id;
        } else {
            return false;
        }
        if (mapId == oldId)
            return false;
        s8 oldFloor = selected;
        func_004653D0(mapId);
        func_00467DC4();
        func_00466B38();
        if (selected != oldFloor)
            func_004683CC();
        func_00467F44();
        return true;
    }
};

void FloorSelect::func_004655F0()
{
    bool busy = false;
    for (int i = 0; i < 4; ++i) {
        if (buttons[i] && buttons[i]->control && buttons[i]->busy())
            busy = true;
    }
    if (busy) {
        for (int i = 0; i < 4; ++i)
            buttons[i]->enable(false);
        return;
    }
    for (int i = 0; i < 4; ++i)
        if (!buttons[i]->hidden())
            buttons[i]->refresh();

    if (!updateMap(data_0070C8E0, data_00709DF8)) {
        if (up->active()) {
            int upper = highest;
            if (top + 1 > upper) {
                if (selected != -1)
                    func_004671E4(selected + 1);
                else
                    func_004671E4(1);
            } else if (top < upper) {
                state.func_0066DCB0(1);
            }
        }
        if (down->active()) {
            if (bottom - 1 < lowest) {
                if (selected != 1)
                    func_004671E4(selected - 1);
                else
                    func_004671E4(-1);
            } else if (bottom > lowest) {
                state.func_0066DCB0(2);
            }
        }
    }

    for (int i = 0; i < 4; ++i) {
        if (!buttons[i] || buttons[i]->hidden())
            continue;
        if (count > 4 && i == 3)
            return;
        if (buttons[i]->pressed) {
            func_004671E4(buttons[i]->floor);
            return;
        }
    }
}
