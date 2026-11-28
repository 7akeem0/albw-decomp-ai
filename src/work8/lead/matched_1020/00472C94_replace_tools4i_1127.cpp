#ifndef ASTRA_ANIMATION_SLOT_H
#define ASTRA_ANIMATION_SLOT_H

#ifndef ASTRA_LAYOUT_H
#define ASTRA_LAYOUT_H

#ifndef ASTRA_STRINGS_H
#define ASTRA_STRINGS_H
extern "C" void func_0010E3C4(void*, const void*, unsigned);
struct SafeText_006F5980 {
    virtual ~SafeText_006F5980() {}
    virtual void assure() const;
    const char* text;

    SafeText_006F5980(const char* const& value) : text(value) {}
    const char* cstr() const { assure(); return text; }
    bool func_006916F0(const SafeText_006F5980& pattern) const;
    int length() const { return boundedLength(cstr()); }
    static int boundedLength(const char* p) {
        int n = 0;
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000) return 0;
        return n;
    }
};

struct Buffered_006F7080 : SafeText_006F5980 {
    virtual ~Buffered_006F7080() {}
    virtual void assure() const {
        writable()[capacity - 1] = 0;
    }
    int capacity;
    Buffered_006F7080(char* storage, int size) : SafeText_006F5980(storage), capacity(size) {
        if (capacity <= 0) {
            text = 0;
            capacity = 0;
        } else {
            writable()[capacity - 1] = 0;
        }
    }
    char* writable() const { return const_cast<char*>(text); }
    int func_00689928(const SafeText_006F5980& source, int count);
    static void moveChars(char* dest, const char* source, int length) {
        func_0010E3C4(dest, source, length);
    }
    int copy(const SafeText_006F5980& src, int length = -1) {
        char* dest = const_cast<char*>(text);
        if (length < 0) length = src.length();
        if (capacity <= length) length = capacity - 1;
        moveChars(dest, src.cstr(), length);
        dest[length] = 0;
        return length;
    }
};

struct WideText_006F5994 {
    virtual ~WideText_006F5994() {}
    virtual void assure() const;
    const unsigned short* text;

    WideText_006F5994(const unsigned short* value) : text(value) {}
    const unsigned short* cstr() const { assure(); return text; }
    int length() const { return boundedLength(cstr()); }
    static int boundedLength(const unsigned short* p) {
        int n = 0;
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000) return 0;
        return n;
    }
};

struct WideBuffer : WideText_006F5994 {
    virtual void assure() const;
    int capacity;
    WideBuffer(unsigned short* storage, int size) : WideText_006F5994(storage), capacity(size) {
        if (size <= 0) {
            text = 0;
            capacity = 0;
            return;
        }
        writable()[capacity - 1] = 0;
    }
    unsigned short* writable() const { return const_cast<unsigned short*>(text); }
    static void moveChars(unsigned short* dest, const unsigned short* source, int length) {
        func_0010E3C4(dest, source, length * sizeof(unsigned short));
    }
    int copy(const WideText_006F5994& src, int length = -1) {
        unsigned short* dest = const_cast<unsigned short*>(text);
        if (length < 0) length = src.length();
        if (capacity <= length) length = capacity - 1;
        moveChars(dest, src.cstr(), length);
        dest[length] = 0;
        return length;
    }
};
#endif
#ifndef ASTRA_SLOT_BUFFER_H
#define ASTRA_SLOT_BUFFER_H

typedef int s32;
typedef unsigned int u32;

template <typename E>
struct Buffer {
    s32 size;
    E* buffer;

    E& operator[](s32 i)
    {
        if ((u32)i < (u32)size)
            return buffer[i];
        return buffer[0];
    }
};
#endif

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
struct Renderer_00168434;
typedef Renderer_00168434 LayoutRenderer;

struct Renderer_00168434 {
    RendererTree* resource;
    LayoutRenderer* parent;
    Buffer<RenderSlot_00168204> slots;
    unsigned char gap10[0x70 - 0x10];
    unsigned char flags;
    unsigned char tail[3];
    Renderer_00168434();
    void func_001673D0(const SafeText_006F5980&, LayoutResource*);
    void func_00168100(LayoutRenderer*, const SafeText_006F5980&);
    void func_0016773C(int slotCount);
    void func_00166C20(int slot, const SafeText_006F5980& animation, Pane* subtree);
    void func_00167E04(Pane*, unsigned visible);
    Pane* func_005229AC(const SafeText_006F5980& name);
};

struct LayoutTrack_00231994 {
    short mode, slot;
    float value;
    LayoutRenderer* renderer;
    LayoutTrack_00231994() : mode(0), slot(-1), value(0.0f), renderer(0) {}
    void configure(LayoutRenderer* layout, short index, short playbackMode);
    void configure(LayoutRenderer* layout, short index) {
        renderer = layout;
        slot = index;
        mode = 0;
    }
    void configure(short index, short playbackMode, LayoutRenderer* layout) {
        renderer = layout;
        slot = index;
        mode = playbackMode;
    }
    void func_00231448();
    void func_002313DC();
    void func_00231524();
    void func_002317C0(float);
    void play(float speed, short index, short playbackMode, LayoutRenderer* layout);
};

inline void LayoutTrack_00231994::play(float speed, short index, short playbackMode,
                                       LayoutRenderer* layout) {
    renderer = layout;
    slot = index;
    mode = playbackMode;
    func_002317C0(speed);
}
typedef LayoutTrack_00231994 LayoutTrack;

struct PanelFlags {
    unsigned value;
    void set(unsigned mask) { value |= mask; }
};

struct SelectionFlags {
    unsigned short bits;
    void set(unsigned short mask) { bits |= mask; }
    void reset(unsigned short mask) { bits &= ~mask; }
    void change(unsigned short mask, bool enabled) {
        if (enabled)
            set(mask);
        else
            reset(mask);
    }
};

struct PaneSelection {
    void* owner;
    Pane* selected;
    unsigned field08;
    int state;
    unsigned char gap10[0x16 - 0x10];
    SelectionFlags flags;
    void attach(Pane* pane) {
        selected = pane;
        flags.change(0x40, pane != 0);
    }
    void func_002C00A8();
};

struct PanelRoot_vt006D3B34 {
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
    PanelRoot_vt006D3B34* owner;
    PaneSelection* selectionState;
    PanelFlags flags;
    LayoutRenderer* renderer;
    LayoutRenderer* loadLayout(const SafeText_006F5980& name, LayoutResource* resource = 0) {
        func_0016739C(name, resource);
        return renderer;
    }
    PanelRoot_vt006D3B34();
};

struct TrackPanel_001B6E04 : PanelRoot_vt006D3B34 {
    virtual bool checkType(const void*) const;
    LayoutTrack first, second;
    TrackPanel_001B6E04();
};

struct Disposer_0010DA7C {
    virtual ~Disposer_0010DA7C();
    Heap* heap;
    struct Node { Node* prev; Node* next; } node;
    Disposer_0010DA7C(Heap* = 0, int policy = 3);
};

struct PanelList {
    struct Node { Node* prev; Node* next; } sentinel;
    int count;
    int nodeOffset;
};

struct LayoutPanel_vt006EB324 : TrackPanel_001B6E04, Disposer_0010DA7C {
    virtual ~LayoutPanel_vt006EB324();
    virtual void slot44();
    virtual void slot48();
    PanelList children, links;
    int state;
    unsigned field6c;
    unsigned char mode;
    LayoutPanel_vt006EB324(unsigned char mode);
    void func_004B948C(PanelRoot_vt006D3B34* child);
    void func_004B9958(int);
};
typedef LayoutPanel_vt006EB324 LayoutPanel;

#endif

// The three-argument registration form also occurs in the matched 0046A86C panel.
inline void registerAnimation(LayoutRenderer* renderer, int slot,
                              const SafeText_006F5980& name) {
    renderer->func_00166C20(slot, name, 0);
}

#endif

void LayoutTrack_00231994::configure(LayoutRenderer* layout, short index, short playbackMode) {
    renderer = layout;
    slot = index;
    mode = playbackMode;
}

// Caller-side declaration of the separately constructed embedded panel.
struct ItemTextPanel_00475B28 : TrackPanel_001B6E04 {
    virtual bool checkType(const void*) const;
    LayoutTrack loop;
    ItemTextPanel_00475B28();
};

struct ItemBalloon_006F2E48 : LayoutPanel {
    ItemTextPanel_00475B28 itemText;
    LayoutTrack decide, button;
    Pane* decidePane;
    ItemBalloon_006F2E48();
};

ItemBalloon_006F2E48::ItemBalloon_006F2E48() : LayoutPanel(0), decidePane(0) {
    LayoutRenderer* layout = loadLayout(SafeText_006F5980("Gm_ItemSelectBaloonB"));
    layout->func_0016773C(4);
    registerAnimation(layout, 0, SafeText_006F5980("InOut"));
    registerAnimation(layout, 1, SafeText_006F5980("Decide"));
    registerAnimation(layout, 2, SafeText_006F5980("XBtn"));
    registerAnimation(layout, 3, SafeText_006F5980("YBtn"));
    first.configure(layout, 0);
    second.configure(layout, 0, 2);
    decide.configure(layout, 1);
    decidePane = layout->func_005229AC(SafeText_006F5980("B_Decide_00"));
    func_004B948C(&itemText);
    layer = 0x47;
}
