typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

struct MenuControl {
    u16 m0;
    u16 m2;
    u32 m4;
    u32 m8;
};

struct GearSlot {
    u8 pad00[0x20];
    MenuControl mCtrl20;
    MenuControl mCtrl2C;
    MenuControl mCtrl38;
    u8 pad44[0x10];
    u8 mFocused;
    u8 mLocked;
};

struct Page {
    u8 pad00[0x70];
    u8 mControllerIdx;
};

struct PadState {
    bool repeated(u32 mask) const { return ((mTrig | mRepeat) & mask) != 0; }
    u32 mTrig;
    u32 mHold;
    u32 mRepeat;
    u8 pad0C[0x100];
    u32 mFlags;
};

struct ControllerData {
    u8 pad00[0x10];
    PadState mPad;
    bool triggered(u32 mask) const { return (mPad.mTrig & mask) != 0; }
    u8 pad120[0x70];
};

struct InputMgr {
    u8 pad00[0x10];
    ControllerData mControllers[4];
};

struct SafeSlotArray {
    GearSlot* mItems[26];
    u32 size() const { return 26; }

    GearSlot*& operator[](u32 idx) {
        if (idx >= size()) return mItems[0];
        return mItems[idx];
    }
};

struct NeighborRow {
    s32 dir[4];
};

extern const NeighborRow ro_006A54F8[26];
extern void* data_0070B850;
extern InputMgr* data_007124F0;
extern void* data_007142C8;

extern "C" {
void func_00463E98(GearSlot* self, u32 value);
bool func_005228A4(void* mgr, Page* page);
bool func_0058D768(void* mgr);
void func_00231448(MenuControl* ctrl);
void func_002317C0(MenuControl* ctrl, float rate);
}

struct GearBody {
    u8 pad00[0x10];
    Page* mPage;
    u8 pad14[0xB4];
    SafeSlotArray mSlots;
    s32 mSelected;

    void deselect() {
        if (mSelected > -1) {
            GearSlot* prev = mSlots[mSelected];
            if (prev->mLocked == 0) {
                func_00231448(&prev->mCtrl20);
                func_00231448(&prev->mCtrl2C);
                prev->mCtrl38.m0 = 2;
                func_002317C0(&prev->mCtrl38, 1.0f);
            }
            prev->mFocused = 0;
            prev->mLocked = 0;
        }
    }

    void selectSlot(s32 idx, u32 playSe) {
        func_00463E98(mSlots[idx], playSe);
        deselect();
        mSelected = idx;
    }
};

extern "C" void func_00462E04(GearBody* self) {
    for (s32 i = 0; i < self->mSlots.size(); i++) {
        if (self->mSelected != i && self->mSlots[i]->mFocused != 0) {
            self->selectSlot(i, 1);
            return;
        }
    }

    if (!func_005228A4(data_0070B850, self->mPage)) {
        return;
    }

    u32 index = self->mPage->mControllerIdx;
    ControllerData* entries = data_007124F0->mControllers;
    PadState* pad = &entries[index].mPad;
    if (!pad->repeated(0xFF0000)) {
        return;
    }
    if ((pad->mFlags & 0x8000) != 0) {
        return;
    }

    if (!func_0058D768(data_007142C8)) {
        self->selectSlot(0, 1);
    } else {
        s32 next = -1;
        if (pad->repeated(0x110000)) {
            next = ro_006A54F8[self->mSelected].dir[0];
        } else if (pad->repeated(0x220000)) {
            next = ro_006A54F8[self->mSelected].dir[1];
        } else if (pad->repeated(0x440000)) {
            next = ro_006A54F8[self->mSelected].dir[2];
        } else if (pad->repeated(0x880000)) {
            next = ro_006A54F8[self->mSelected].dir[3];
        }
        // Play feedback on the initial press only.
        const bool playSe = entries[index].triggered(0xFF0000);
        if (next > -1) {
            self->selectSlot(next, playSe);
        }
    }
}
