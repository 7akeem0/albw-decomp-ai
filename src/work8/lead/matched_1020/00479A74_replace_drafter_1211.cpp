typedef unsigned int u32;
typedef unsigned char u8;

class SafeString_vt006F5980 {
public:
    SafeString_vt006F5980(const char* text) : mText(text) {}
    virtual void checkTerminated_() const;
    const char* mText;
};

struct Frame {
    char pad00[0xc];
    float x;
    char pad10[0xc];
    float y;
};

struct WorldObject {
    char pad00[0x48];
    Frame frame;
};

struct InnerNode {
    char pad00[0x10];
    WorldObject* world;
};

struct OuterNode {
    InnerNode* inner;
};

struct Pane {
    char pad00[0x1c];
    OuterNode* outer;
    char pad20[0xc4];
    signed char sound;
};

struct StateMgr {
    char pad00[0x20];
};

struct StateContainer {
    char pad00[0x20];
    StateMgr machine;
    char pad40[0x6c];
    float x;
    float y;
    signed char current;
};

struct ItemObject {
    char pad000[0x1f4];
    Pane* alternate;
    Pane* normal;
    char pad1fc[4];
    StateContainer* state;
    char pad204[0x104];
    u8 mode;
    char pad309[8];
    u8 requested;
};

struct Flags {
    bool func_00584B94(int) const;
};

struct GlobalTable {
    char pad00[4];
};

extern Flags* data_0070B728;
extern GlobalTable* data_0070FB60;

extern "C" void func_0066BF2C(StateMgr*, int, float, float, float, float);
extern "C" void func_00533078(Pane*, const SafeString_vt006F5980&, u32);
extern "C" u32 func_0055696C(GlobalTable*, u32);

static inline void updateLayout(StateContainer* state, Pane* pane)
{
    Frame* frame = &pane->outer->inner->world->frame;
    float x = frame->x;
    float y = frame->y;
    float drawX = x - 3.0f;
    float drawY = y + 18.0f;

    state->x = drawX;
    state->y = drawY;
    func_0066BF2C(&state->machine, 3, drawY, drawX, y, x);
}

extern "C" void func_00479A74(ItemObject* object)
{
    if (object->mode == 20) {
        updateLayout(object->state, object->alternate);
        if (object->alternate->sound == object->state->current) {
            func_00533078(object->alternate, SafeString_vt006F5980("SE_S_ITEM_SET_BUTTON_SAME"), 0);
        } else {
            func_00533078(object->alternate, SafeString_vt006F5980("SE_S_ITEM_SET_BUTTON"), 0);
        }
        return;
    }

    updateLayout(object->state, object->normal);
    if (object->normal->sound == object->state->current) {
        func_00533078(object->normal, SafeString_vt006F5980("SE_S_ITEM_SET_BUTTON_SAME"), 0);
    } else {
        func_00533078(object->normal, SafeString_vt006F5980("SE_S_ITEM_SET_BUTTON"), 0);
    }
    if (data_0070B728->func_00584B94(0x6d)) {
        return;
    }
    if (data_0070FB60 == 0) {
        return;
    }
    u32 result = func_0055696C(data_0070FB60, 0xc);
    if (result != 0) {
        object->requested = 1;
    }
}
