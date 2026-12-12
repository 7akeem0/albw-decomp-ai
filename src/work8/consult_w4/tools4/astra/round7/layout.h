#ifndef ASTRA_LAYOUT_H
#define ASTRA_LAYOUT_H

#include "../../../tools3/astra/strings.h"

struct Heap;
struct Pane;
struct PaneDirectory {
    Pane* func_003FDF90(const char* name);
};
struct LayoutResource;
struct RendererTree {
    unsigned char prefix[0x14];
    PaneDirectory* groups;
};
struct RenderSlot_00168204 {
    unsigned char prefix[0x10];
    void* binding;
    unsigned char gap14[0x28 - 0x14];
    bool flag28;
    unsigned char tail[0x38 - 0x29];
    RenderSlot_00168204();
};
struct LayoutRenderer {
    RendererTree* resource;
    unsigned field04;
    unsigned slotCount;
    RenderSlot_00168204* slots;
    unsigned char gap10[0x70 - 0x10];
    unsigned char flags;
    unsigned char tail[3];
    void func_0016773C(int slotCount);
    void func_00166C20(int slot, const SafeText_006F5980& animation, Pane* subtree);
    void func_00167E04(Pane*, bool visible);
    Pane* func_005229AC(const SafeText_006F5980& name);
};

struct LayoutTrack_00231994 {
    short mode, slot;
    float value;
    LayoutRenderer* renderer;
    LayoutTrack_00231994() : mode(0), slot(-1), value(0.0f), renderer(0) {}
    void configure(LayoutRenderer* layout, short index) {
        renderer = layout;
        slot = index;
        mode = 0;
    }
    void func_00231448();
    void func_002313DC();
    void func_00231524();
    void func_002317C0(float);
};
typedef LayoutTrack_00231994 LayoutTrack;

struct PanelFlags {
    unsigned value;
    void set(unsigned mask) { value |= mask; }
};

struct PaneSelection {
    void* owner;
    Pane* selected;
    unsigned char gap08[0x16 - 8];
    unsigned short flags;
    void func_002C00A8();
};

struct PanelRoot_006D3B34 {
    virtual bool checkType(const void*) const;
    virtual const void* getType() const;
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void func_0016739C(const SafeText_006F5980&, LayoutResource*);
    unsigned char unknown04[0xf - 4];
    unsigned char layer;
    PanelRoot_006D3B34* owner;
    PaneSelection* selectionState;
    PanelFlags flags;
    LayoutRenderer* renderer;
    LayoutRenderer* loadLayout(const SafeText_006F5980& name) {
        func_0016739C(name, 0);
        return renderer;
    }
    PanelRoot_006D3B34();
};

struct TrackPanel_006CEEA0 : PanelRoot_006D3B34 {
    virtual bool checkType(const void*) const;
    LayoutTrack first, second;
    TrackPanel_006CEEA0();
};

struct Disposer_006F7DE8 {
    virtual ~Disposer_006F7DE8();
    Heap* heap;
    struct Node { Node* prev; Node* next; } node;
    Disposer_006F7DE8(Heap* = 0, int policy = 3);
};

struct PanelList {
    struct Node { Node* prev; Node* next; } sentinel;
    int count;
    int nodeOffset;
};

struct LayoutPanel_vt006EB324 : TrackPanel_006CEEA0, Disposer_006F7DE8 {
    virtual ~LayoutPanel_vt006EB324();
    virtual void slot44();
    virtual void slot48();
    PanelList children, links;
    int state;
    unsigned field6c;
    unsigned char mode;
    unsigned char padding71[3];
    LayoutPanel_vt006EB324(unsigned char mode);
    void func_004B948C(PanelRoot_006D3B34* child);
    void func_004B9958(int);
};
typedef LayoutPanel_vt006EB324 LayoutPanel;

#endif
