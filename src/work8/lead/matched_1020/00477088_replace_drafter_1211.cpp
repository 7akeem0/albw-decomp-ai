typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
typedef signed char s8;

// SafeString vtable at 0x006F5980, with its address point at 0x006F5988.
struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeString_006F5980(const char* v) : text(v) {}
};

struct StateInfo {
    virtual ~StateInfo() {}
    virtual void assureTermination();
    const char* name;
    const char* getName() {
        assureTermination();
        return name;
    }
    u8 pad[0x24 - 0x8];
};

extern "C" void func_0010BEB4(void*, const SafeString_006F5980&);

template <class Owner> class StateMgr {
    typedef void (Owner::*Func)();
    typedef void (Owner::*ExitFunc)(s32);
    u32 count;
    s8 current;
    s8 previous;
    u8 stateCount;
    u8 pad7;
    u32 elemNum;
    StateInfo* elems;
    void* timeline;
    Owner* owner;
    Func* enter;
    Func* execute;
    ExitFunc* exit;

public:
    s8 getState() const { return current; }

    void changeState(s32 state) {
        if (getState() != -1 && exit[getState()])
            (owner->*exit[getState()])(state);
        setState(state);
        callEnter();
    }

private:
    void callEnter() {
        if (enter[getState()] != 0)
            (owner->*enter[getState()])();
    }

    void setState(s8 state) {
        s8 oldState = getState();
        current = state;
        count = 0;
        previous = oldState;
        if (timeline)
            func_0010BEB4(timeline, SafeString_006F5980(elemAt(getState())->getName()));
    }

    StateInfo* elemAt(s32 i) {
        if ((u32)i >= elemNum) return elems;
        return &elems[i];
    }
};

struct ItemPanel;
typedef StateMgr<ItemPanel> PanelState;
struct FlagOwner {
    char mUnknown00[0x16];
    u16 mFlags;
};

struct Shortcut {
    char pad[0x14];
    float mFrame, mTargetFrame;
    char pad1c[0x19];
    u8 mOccupied;
    bool moving() const { return mTargetFrame != mFrame; }
};

struct ShortcutQueue {
    char pad[8];
    u32 mSize;
    Shortcut* mData;

    bool busy(int i) const {
        return i >= 0 && at(i).mOccupied && at(i).moving();
    }

    const Shortcut& at(u32 i) const {
        return i < mSize ? mData[i] : mData[0];
    }
};

struct Child {
    char pad[13];
    u8 mode, state;
    char gap[0x4f];
    u8 mClosing;
    u8 mActive;
};

struct ModeObject {
    char mUnknown00[0x24];
    u8 mMode;
};

struct Request {
    u8 kind;
    s8 item;
    u8 flags, extra;
    enum Kind { None, Restore };

    void set(Kind type, s8 mode, u8 options) {
        kind = type;
        item = mode;
        flags = options;
    }
};

struct EventObject {
    void restore(Request& request, Request::Kind kind, u8 options) const;
    char mUnknown00[0x38];
    s32 mValue;
    s8 mStatus;
    char mUnknown3d[0xa3];
    s8 mMode;
    u8 mReady;
};

template<class T, u32 N> struct Slots {
    T items[N];
    u32 size() const { return N; }
    T& operator[](s32 index) {
        if ((u32)index >= size()) return items[0];
        return items[index];
    }
};

class ItemPanel {
public:
    char mUnknown00[0x14];
    FlagOwner* mControlFlags;
    char mUnknown18[4];
    ShortcutQueue* mShortcuts;
    char mUnknown20[0xac];
    PanelState mCloseState;
    PanelState mActionState;
    Request mPendingAction;
    char mUnknown118[0x50];
    Slots<EventObject*, 20> mEvents;
    char pad1b8[2];
    s16 mShortcutIndex;
    char pad1bc[0x38];
    EventObject* mFirstSlot;
    EventObject* mSecondSlot;
    Child* mChild;
    char mUnknown200[8];
    ModeObject* mModeObject;
    char mUnknown20c[0xfc];
    s8 mCurrentIndex;
    s8 mSavedIndex;
    s8 mTriggerIndex;
    char mUnknown30b[2];
    s8 mCloseCondition;

    bool getSelection(EventObject*& event, Request*& request) {
        if ((u32)mCurrentIndex >= mEvents.size()) return false;
        if (!mEvents[mCurrentIndex]->mReady) return false;
        event = mEvents[mCurrentIndex];
        request = &mPendingAction;
        return true;
    }
};

struct Class_0025B658 {
    u32 mStorage[0x18];
};

struct Manager;
struct SelectionManager;
extern SelectionManager* data_007142C8;
extern Manager* data_0070B728;

extern "C" bool func_00584B94(Manager*, s32);
extern "C" void func_0047A260(ItemPanel*, s32);
extern "C" bool func_0058E0D4(SelectionManager*);
extern "C" void func_0051B670(SelectionManager*);
extern "C" void func_0051BF44(SelectionManager*, u32, u32);
extern "C" void func_0066E7A0(PanelState*, s32);
extern "C" void func_00533078(void*, const SafeString_006F5980&, Class_0025B658*);
extern "C" void func_0010A464(Class_0025B658*);
extern "C" u32 func_0025B7B0(Class_0025B658*, u32);
extern "C" void func_0025B84C(Class_0025B658*);
extern "C" s32 func_004778C8(ItemPanel*);
extern "C" void func_00477CE4(ItemPanel*, u32);

static inline void notifySelection(s8 mode, u8 options) {
    if (func_0058E0D4(data_007142C8))
        func_0051B670(data_007142C8);
    else
        func_0051BF44(data_007142C8, mode, options);
}

inline void EventObject::restore(Request& request, Request::Kind kind, u8 options) const {
    s8 mode = mMode;
    request.set(kind, mode, options);
    notifySelection(mode, options);
}

void func_00477088(ItemPanel* panel)
{
    if (panel->mCloseState.getState() != 1 &&
        panel->mCloseState.getState() != 3)
        return;
    if (panel->mShortcuts->busy(panel->mShortcutIndex))
        return;

    if (panel->mCurrentIndex < 0) {
        if (panel->mSavedIndex >= 0 && func_00584B94(data_0070B728, 0x6d))
            panel->mCurrentIndex = panel->mSavedIndex;
        else
            panel->mCurrentIndex = 16;
        func_0047A260(panel, panel->mCurrentIndex);

        EventObject* event;
        Request* request;
        if (panel->getSelection(event, request))
            event->restore(*request, Request::Restore, 0);
    }

    u32 transitioned = 0;
    if (panel->mModeObject->mMode == 3) {
        func_0066E7A0(&panel->mActionState, 6);
    } else {
        Child* child = panel->mChild;
        if (!child->mClosing) {
            if (child->mActive) {
                func_0066E7A0(&panel->mCloseState, 0);
                func_00533078(panel,
                              SafeString_006F5980("SE_S_ITEM_SELECT_DISAPPEAR"), 0);
            } else if (!(child->mode == 3 && child->state == 3 &&
                         (panel->mCloseCondition ||
                          (panel->mControlFlags->mFlags & 4) != 0))) {
                if (panel->mFirstSlot->mStatus == 9 &&
                    panel->mFirstSlot->mValue >= 0) {
                    panel->mTriggerIndex = 0x14;
                    func_0066E7A0(&panel->mActionState, 1);
                } else if (panel->mSecondSlot->mStatus == 9 &&
                           panel->mSecondSlot->mValue >= 0) {
                    panel->mTriggerIndex = 0x15;
                    func_0066E7A0(&panel->mActionState, 1);
                } else {
                    for (s32 i = 0; i < 20; ++i) {
                        EventObject*& event = panel->mEvents[i];
                        if (event->mStatus == 1 && event->mValue >= 0) {
                            panel->mTriggerIndex = i;
                            panel->mSavedIndex = i;
                            panel->mActionState.changeState(1);
                            break;
                        }
                    }
                }

                if (panel->mActionState.getState() == 0 && func_004778C8(panel) >= 0)
                    transitioned = 1;
            } else {
                func_00533078(panel->mChild,
                              SafeString_006F5980("SE_S_ITEM_SELECT_CLOSE_DECIDE"), 0);
                func_0066E7A0(&panel->mCloseState, 0);
                Class_0025B658 action;
                func_0010A464(&action);
                func_00533078(panel,
                              SafeString_006F5980("SE_S_ITEM_SELECT_DISAPPEAR"),
                              &action);
                func_0025B7B0(&action, 10);
                func_0025B84C(&action);
            }
        } else {
            func_00533078(panel->mChild,
                          SafeString_006F5980("SE_S_ITEM_SELECT_CLOSE_DECIDE"), 0);
        }
    }
    func_00477CE4(panel, transitioned);
}
