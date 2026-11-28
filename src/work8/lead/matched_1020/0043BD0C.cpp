#include "../../gnuA/q1_open/matched/state_mgr.h"

struct Entry { char prefix[0x44]; u8 flags; };
struct EntryOwner {
    char prefix[0x70];
    u8 flags;

    void setEnabled(Entry* entry, unsigned enabled);
};

inline void EntryOwner::setEnabled(Entry* entry, unsigned enabled)
{
    if (!entry)
        return;
    unsigned char flags = entry->flags;
    unsigned current;
    if (flags & 1)
        current = 1;
    else
        current = 0;
    if (current == enabled)
        return;
    entry->flags = (flags & 0xfe) | static_cast<u8>(enabled);
    if (enabled)
        this->flags |= 2;
}

struct HudPanel {
    char pad00[0x1c];
    EntryOwner* owner;
    char pad20[0x74 - 0x20];
    char control[0xc];
    Entry *first, *second, *third;
};
struct Player;
struct HudModes {
    char pad00[0x1c];
    EntryOwner* owner;
    char pad20[0x104 - 0x20];
    Entry *selected, *alternate;
    u32 field10c;
    u8 mode;
};
extern Player* data_0070FB60;
extern "C" {
void func_001B6DE0(HudPanel*);
void func_00231448(void*);
Entry* func_00573650(HudModes*, u8);
s32 func_00537B38(Player*);
bool func_0053FB24(Player*);
bool func_0055696C(Player*, s32);
}

void func_0043BDAC(HudPanel* self)
{
    func_001B6DE0(self);
    func_00231448(self->control);
    self->owner->setEnabled(self->first, 0);
    self->owner->setEnabled(self->second, 0);
    self->owner->setEnabled(self->third, 1);
}

static u8 getMode(Player* player)
{
    u8 value;
    if (func_0053FB24(player))
        value = 5;
    else if (!func_0055696C(player, 0))
        value = 0;
    else {
        s32 mode = func_00537B38(player);
        value = 1;
        if (mode != 0) {
            if (mode == 1) value = 2;
            else if (mode == 2) value = 3;
            else if (mode == 3) value = 4;
        }
    }
    return value;
}

void func_0043E11C(HudModes* hud)
{
    Player* player = data_0070FB60;
    hud->mode = getMode(player);
    switch (hud->mode) {
    case 0:
        if (hud->selected)
            hud->owner->setEnabled(hud->selected, 0);
        hud->owner->setEnabled(hud->alternate, 0);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        if (hud->selected)
            hud->owner->setEnabled(hud->selected, 0);
        hud->selected = func_00573650(hud, hud->mode);
        hud->owner->setEnabled(hud->selected, 1);
        hud->owner->setEnabled(hud->alternate, 0);
        break;
    case 5:
        if (hud->selected)
            hud->owner->setEnabled(hud->selected, 0);
        hud->owner->setEnabled(hud->alternate, 1);
        break;
    }
}
void func_0043BD0C(HudPanel* self, s32 mode)
{
    switch (mode) {
    case 0:
        self->owner->setEnabled(self->first, 1);
        self->owner->setEnabled(self->second, 0);
        self->owner->setEnabled(self->third, 0);
        break;
    case 1:
        self->owner->setEnabled(self->first, 0);
        self->owner->setEnabled(self->second, 1);
        self->owner->setEnabled(self->third, 0);
        break;
    default:
        self->owner->setEnabled(self->first, 0);
        self->owner->setEnabled(self->second, 0);
        self->owner->setEnabled(self->third, 1);
        break;
    }
}
