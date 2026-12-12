typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    const char* str;
    SafeString_006F5980(const char* s) : str(s) {}
};
struct StateMgr {
    char pad[4];
    s8 state;
    void func_0066E65C(s8);
};
struct Menu {
    char pad[0x80];
    StateMgr mgr;
    char pad2[0x30-sizeof(StateMgr)];
    int floor;
};
struct Animation {
    u16 index, count;
    int frame;
    void* resource;
    void bind(void* data, u16 size, const u16& first) {
        resource = data;
        count = size;
        index = first;
    }
};
struct MenuControl { char storage[4]; };
struct Indicator {
    char pad[0x1c];
    void* resource;
    Animation anim;
    MenuControl control;
};
struct FloorSelect {
    char pad[0x108];
    Menu* items[4];
    Indicator* indicator;
    char pad2[8];
    s8 top, bottom;
    char pad3[5];
    s8 current;

    Menu* at(int i) {
        Menu** p = items;
        if ((u32)i < 4) p += i;
        return *p;
    }
    void func_004671E4(int floor);
};
void func_00533078(Menu*, const SafeString_006F5980&, u32);
void func_00466B38(FloorSelect*);
void func_00467F44(FloorSelect*);
bool func_00532C78(MenuControl*);
void func_00231340(MenuControl*);
void func_00231448(MenuControl*);
void func_002317C0(Animation*, float);

inline double clamp(double x, double low, double high) {
    if (x < low) return low;
    if (x > high) return high;
    return x;
}

void FloorSelect::func_004671E4(int floor) {
    int next = (int)clamp(floor, bottom, top);
    if (!next) next = top;
    if (current < next)
        func_00533078(at(0), "SE_S_MAP_FLOOR_UP", 0);
    else if (current > next)
        func_00533078(at(0), "SE_S_MAP_FLOOR_DOWN", 0);
    current = next;
    func_00466B38(this);

    for (int i = 0; i < 4; ++i) {
        if (at(i)->floor == current) {
            Menu* item = at(i);
            if (item->mgr.state == 0 || item->mgr.state == 1) item->mgr.func_0066E65C(1);
        } else {
            Menu* item = at(i);
            if (item->mgr.state == 2 || item->mgr.state == 1) item->mgr.func_0066E65C(3);
        }
    }
    func_00467F44(this);
    Indicator* p = indicator;
    if (func_00532C78(&p->control)) {
        func_00231340(&p->control);
        func_00231448(&p->control);
        p->anim.bind(p->resource, 2, 0);
        func_002317C0(&p->anim, 1.0f);
    }
}

