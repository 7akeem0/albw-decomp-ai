typedef signed char StateId;
struct Vec2 { float x, y; };
struct Owner {
    unsigned char prefix[0x10];
    Vec2 point;
};
struct StateMgr {
    unsigned char state[0x24];
    void changeState(StateId);
};
struct Resource;
struct Control {
    short frame, mode;
    unsigned frameCount;
    Resource* target;
    void setup(Resource* t, short m, short f);
};
void Control::setup(Resource* t, short m, short f) { target=t; mode=m; frame=f; }
extern Owner* data_0070B850;
extern "C" bool func_00522958(Owner*);
struct Pane;
extern "C" int func_004077E4(const Pane*, const Vec2*);
extern "C" void func_002317C0(Control*, float);
extern "C" void func_0066F2B8(StateMgr*, signed char);
inline void StateMgr::changeState(StateId s) { func_0066F2B8(this, s); }

struct C_006F3DB8 {
    unsigned char prefix[0x1c];
    Resource* table;
    unsigned char beforeControls[0x74 - 0x20];
    Control first, control;
    StateMgr states;
    const Pane* pane;
    bool active;
    void setActive(bool value) { active = value; }

    void play(short mode, short frame) { control.setup(table, mode, frame); func_002317C0(&control, 1.0f); }
    void func_00485648();
};

void C_006F3DB8::func_00485648() {
    if (func_00522958(data_0070B850)) {
        if (func_004077E4(pane, &data_0070B850->point)) {
            play(2, 3);
            setActive(true);
        } else {
            if (active) {
                play(2, 1);
            }
            setActive(false);
        }
    } else {
        if (active) {
            play(3, 0);
            states.changeState(3);
        }
        setActive(false);
    }
}
