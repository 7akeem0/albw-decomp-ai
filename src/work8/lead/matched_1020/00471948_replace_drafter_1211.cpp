typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;

class SafeString_006F5980 {
public:
    virtual ~SafeString_006F5980() {}
    virtual void assureTerminationImpl_() const {}
    const char* mStringTop;

    SafeString_006F5980(const char* value) : mStringTop(value) {}
};

struct Resource;
struct LayoutTrack {
    short frame, mode;
    u32 frameCount;
    Resource* target;
    void play(short start);

    void func_002317C0(f32);
    void func_00231448();
    void func_00231524();
};

inline void LayoutTrack::play(short start) { frame = start; func_002317C0(1.0f); }

struct Event {
    u8 pad00[0x08];
    s32 holdFrames;
    u8 pad0C[0x0a];
    enum { Touch = 8, Tap = 0x10, SlideOff = 0x20 };
    u16 flags;
    bool test(unsigned mask) const { if (flags & mask) return true; return false; }
    bool hover() const { return test(Touch) && holdFrames == 0; }
    
};

struct Page {
    u8 pad00[0x70];
    u8 controllerIndex;
};

struct Vec2 {
    f32 x;
    f32 y;
    Vec2& operator=(const Vec2& v) { x = v.x; y = v.y; return *this; }
};

struct TouchMgr {
    u8 pad00[0x10];
    Vec2 pos;
    Vec2 samplePosition() const { return pos; }
};

template <typename T, u32 N>
struct SafeArray {
    u32 size() const { return N; }
    T& operator[](s32 i) {
        if ((u32)i >= size()) return mBuffer[0];
        return mBuffer[i];
    }
    T mBuffer[N];
};

struct PadState {
    u8 pad00[0x11c];
    u32 flags;
    u8 pad120[0x190 - 0x120];
};

struct InputManager {
    u8 pad00[0x10];
    struct Controllers {
        PadState records[4];
        const PadState& operator[](u8 index) const { return records[index]; }
    } entries;
};

struct Obj;
struct G {
    u8 pad00[0x44];
    Obj* m44;
};

extern G* data_0070B728;
extern TouchMgr* data_0070B850;
extern InputManager* data_007124F0;
struct Manager;
extern Manager* data_007142C8;

struct Pane;
extern "C" {
void func_00533078(void*, const SafeString_006F5980&, u32);
void func_0012C718(void*);
bool func_00522828(TouchMgr*, u32);
bool func_004077E4(const Pane*, const Vec2*);
u32 func_0058DE90(Manager*);
u32 func_0051B0B4(Manager*);
}

class C_006F2D74 {
public:
    u8 pad00[0x10];
    Page* mPage;
    Event* mDelEvent;
    u8 pad18[0x5c];
    LayoutTrack mTrackDel;
    LayoutTrack mTrackOn[3];
    LayoutTrack mTrackOff[3];
    LayoutTrack mTrackClose;
    u8 padD4[0x14];
    u8 mColor;
    u8 padE9;
    struct Results {
        u8 bits;
        void set(u8 mask) { bits |= mask; }
    } mResultFlags;
    u8 padEB;
    SafeArray<const Pane*, 4> mPanes;
    Event* mColorEvent[3];

    // Continue to the last button only if the middle one had no event.
    bool updateMiddleColorAndContinue() {
        if (mColorEvent[1]->hover()) {
            mTrackOn[0].func_00231448();
            mTrackOn[1].func_002317C0(1.0f);
            mTrackOn[2].func_00231448();
            mTrackOff[1].func_00231448();

            if (mColor != 1) {
                if (mColor == 3) {
                    mTrackOff[2].func_002317C0(1.0f);
                }
            } else {
                mTrackOff[0].func_002317C0(1.0f);
            }

            return false;
        }
        if (mColorEvent[1]->test(Event::Tap)) {
            mResultFlags.set(4);
            mColor = 2;
            func_00533078(this, SafeString_006F5980("SE_S_MAP_PIN_CHANGE_COLOR"), 0);
            return false;
        }
        if (!(mColorEvent[1]->test(Event::SlideOff)))
            return true;

        mTrackOn[1].func_00231448();
        mTrackOff[1].func_002317C0(1.0f);

        if (mColor == 1)
            mTrackOn[0].func_002317C0(1.0f);
        else if (mColor == 3)
            mTrackOn[2].func_002317C0(1.0f);
        return false;
    }

    void func_00471948();
};

void C_006F2D74::func_00471948() {
    if (mDelEvent->hover()) {
        mTrackDel.play(0);
    }

    if (mDelEvent->test(Event::Tap)) {
        mResultFlags.set(1);
        func_00533078(this, SafeString_006F5980("SE_S_MAP_PIN_POP_MENU_DELETE"), 0);
    } else if (!(mDelEvent->test(Event::SlideOff))) {
        if (mColorEvent[0]->hover()) {
            mTrackOn[0].func_002317C0(1.0f);
            mTrackOn[1].func_00231448();
            mTrackOn[2].func_00231448();
            mTrackOff[0].func_00231448();

            if (mColor == 2) {
                mTrackOff[1].func_002317C0(1.0f);
            } else if (mColor == 3) {
                mTrackOff[2].func_002317C0(1.0f);
            }
        } else if (mColorEvent[0]->test(Event::Tap)) {
            mResultFlags.set(2);
            mColor = 1;
            func_00533078(this, SafeString_006F5980("SE_S_MAP_PIN_CHANGE_COLOR"), 0);
        } else if (mColorEvent[0]->test(Event::SlideOff)) {
            mTrackOn[0].func_00231448();
            mTrackOff[0].func_002317C0(1.0f);

            if (mColor == 2) {
                mTrackOn[1].func_002317C0(1.0f);
            } else if (mColor == 3) {
                mTrackOn[2].func_002317C0(1.0f);
            }
        } else if (updateMiddleColorAndContinue()) {
            if (mColorEvent[2]->hover()) {
                mTrackOn[0].func_00231448();
                mTrackOn[1].func_00231448();
                mTrackOn[2].func_002317C0(1.0f);
                mTrackOff[2].func_00231524();

                if (mColor != 1) {
                    if (mColor == 2) {
                        mTrackOff[1].func_002317C0(1.0f);
                    }
                } else {
                    mTrackOff[0].func_002317C0(1.0f);
                }
            } else if (mColorEvent[2]->test(Event::Tap)) {
                mResultFlags.set(8);
                mColor = 3;
                func_00533078(this, SafeString_006F5980("SE_S_MAP_PIN_CHANGE_COLOR"), 0);
            } else if (mColorEvent[2]->test(Event::SlideOff)) {
                mTrackOn[2].func_00231448();
                mTrackOff[2].func_002317C0(1.0f);

                if (mColor == 1) {
                    mTrackOn[0].func_002317C0(1.0f);
                } else if (mColor == 2) {
                    mTrackOn[1].func_002317C0(1.0f);
                }
            }
        }
    } else {
        mTrackDel.play(2);
    }

    if (mDelEvent->test(Event::Tap) ||
        mColorEvent[0]->test(Event::Tap) ||
        mColorEvent[1]->test(Event::Tap) ||
        mColorEvent[2]->test(Event::Tap)) {
        mTrackClose.func_002317C0(1.0f);
        func_0012C718(this);
        return;
    }

    if (func_00522828(data_0070B850, 0)) {
        Vec2 pos = data_0070B850->samplePosition();
        if (!func_004077E4(mPanes[0], &pos) &&
            !func_004077E4(mPanes[1], &pos) &&
            !func_004077E4(mPanes[2], &pos) &&
            !func_004077E4(mPanes[3], &pos)) {
            func_00533078(this, SafeString_006F5980("SE_S_MAP_PIN_POP_MENU_CLOSE"), 0);
            func_0012C718(this);
            return;
        }
    }

    if (((data_007124F0->entries[mPage->controllerIndex].flags & 0x0fffffff) & ~0x8000) != 0 ||
        data_0070B728->m44 != 0 ||
        !func_0058DE90(data_007142C8) ||
        !func_0051B0B4(data_007142C8)) {
        func_00533078(this, SafeString_006F5980("SE_S_MAP_PIN_POP_MENU_CLOSE"), 0);
        func_0012C718(this);
    }
}
