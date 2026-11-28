struct SwitchPane { char pad[0x44]; unsigned char flags; };
struct SafeString_vt006F5980 {
    virtual ~SafeString_vt006F5980() {}
    virtual void checkTerminated() const;
    const char* text;
    SafeString_vt006F5980(const char* s) : text(s) {}
};
struct Layout {
    SwitchPane* func_005229AC(const SafeString_vt006F5980&);
    void func_00167E04(SwitchPane*, bool);
};
struct Flags { bool func_00584B94(int) const; };
extern Flags* data_0070B728;
struct Controller;
struct Timeline { void func_00352210(bool, float); };
struct StateMgr {
    typedef void (Controller::*Action)();
    unsigned counter;
    signed char current, next;
    unsigned char size;
    char pad[9];
    Timeline* line;
    Controller* owner;
    Action *enter, *exec, *exit;
    void execute() {
        (owner->*exec[current])();
        ++counter;
        if (line) line->func_00352210(true, (float)counter);
    }
};
struct Request {
    char pad[13];
    bool active, pending;
    void request(bool value) { if (!active && !pending) pending = value; }
};
struct Controller {
    char pad0[0x1c];
    Layout* layout;
    char pad20[0x158-0x20];
    StateMgr state;
    char pad178[0x214-0x17c];
    Request* request;
    void enablePane(SwitchPane* pane, bool value) {
if (!(pane->flags & 1)) {
            layout->func_00167E04(pane, true);
            request->request(value);
        }
    }
    void func_00445FC4();
};
void Controller::func_00445FC4() {
    if (data_0070B728->func_00584B94(0x20a) && (state.current == 0 || state.current == 2)) {
        SwitchPane* pane = layout->func_005229AC("L_MapSwitch_00");
        enablePane(pane, true);
    }
    state.execute();
}
