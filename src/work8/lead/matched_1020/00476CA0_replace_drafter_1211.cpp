typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

struct Text_006F5980 {
    virtual ~Text_006F5980() {}
    virtual void assure() const;
    const char* text;
    explicit Text_006F5980(const char* value) : text(value) {}
};
typedef Text_006F5980 Text;

struct ItemPanel;
struct StateMgr {
    typedef void (ItemPanel::*Func)();
    typedef void (ItemPanel::*ExitFunc)(s32);
    u32 count;
    s8 current;
    s8 next;
    u8 stateCount;
    u8 pad7;
    u32 elemNum;
    void* elems;
    void* timeline;
    ItemPanel* owner;
    Func* enter;
    Func* execute;
    ExitFunc* exit;
};

struct SlotGroup {
    char pad[0x0c];
};
struct ItemSlot {
    char pad[0x3c];
    s8 status;
};

struct ItemPanel {
    char pad0[0xcc];
    StateMgr state;
    StateMgr visibility;
    char pad114[0xa4];
    SlotGroup firstGroup;
    SlotGroup secondGroup;
    char pad1d0[0x24];
    ItemSlot* first;
    ItemSlot* second;
};

extern "C" void func_00533078(ItemPanel*, const Text&, u32);
extern "C" void func_00231340(void*);
extern "C" void func_0066E7A0(StateMgr*, s32);
extern "C" const char ro_006A54D4[];

void func_00476CA0(ItemPanel* self, u32 arg)
{
    if (self->state.current == 3) {
        func_0066E7A0(&self->state, 0);
        if (arg) {
            func_00231340(&self->firstGroup);
            func_00231340(&self->secondGroup);
        }
    } else if (self->state.current == 1 && self->visibility.current == 0) {
        func_0066E7A0(&self->state, 0);
        func_00533078(self, Text(ro_006A54D4), 0);
    }
}
