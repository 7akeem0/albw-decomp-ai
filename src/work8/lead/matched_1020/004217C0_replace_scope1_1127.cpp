#ifndef ASTRA_PANE_H
#define ASTRA_PANE_H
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
#ifndef ASTRA_ROUND3_FIXED_ARRAY_H
#define ASTRA_ROUND3_FIXED_ARRAY_H

template<class T, int N>
struct FixedArray {
    T elements[N];

    T& operator[](unsigned index) {
        if (index < N) return elements[index];
        return elements[0];
    }

    void fill(T value) {
        for (int i = 0; i < N; ++i)
            elements[i] = value;
    }
};

#endif

struct PaneType {
    const PaneType* parent;

    bool derives(const PaneType* target) const {
        const PaneType* node = this;
        do {
            if (node == target) return true;
            node = node->parent;
        } while (node);
        return false;
    }
};

struct LayoutObject {
    virtual ~LayoutObject();
    virtual const PaneType* type() const;
};

template<class To>
inline To* checkedPane(LayoutObject* object) {
    const PaneType* target = To::staticType();
    if (object && object->type()->derives(target))
        return static_cast<To*>(object);
    return 0;
}

extern const PaneType data_0070B884, data_00714C9C, data_0070B880, data_00714C6C;

struct Pane : LayoutObject {
    unsigned char prefix[0xc - 4];
    Pane* parent;
    unsigned char gap10[0x1c - 0x10];
    float x, y, z;
    unsigned char gap28[0x3c - 0x28];
    struct Size { float width, height; } size;
    unsigned char flags;
    unsigned char unknown45[3];
    Pane* func_003FD6F4();
    void func_003FF904(Pane* child);
    void func_003FF898(Pane* child);
};
struct TextPane : Pane {
    unsigned char gap48[0xa8 - sizeof(Pane)];
    const char* messageKey;
    static const PaneType* staticType() { return &data_00714C9C; }
    virtual void slot0c(); virtual void slot10(); virtual void slot14();
    virtual void slot18(); virtual void slot1c(); virtual void slot20();
    virtual void slot24(); virtual void slot28(); virtual void slot2c();
    virtual void slot30(); virtual void slot34(); virtual void slot38();
    virtual void slot3c(); virtual void slot40(); virtual void slot44();
    virtual void slot48(); virtual void slot4c(); virtual void slot50();
    virtual void slot54(); virtual void slot58(); virtual void slot5c();
    virtual void setText(const unsigned short*, unsigned short start, unsigned short length);
};
struct MessageBuffer_0017A520;
struct TextStyle { unsigned char storage[0x14]; };
struct GameTextPane : TextPane {
    static const PaneType* staticType() { return &data_0070B880; }
    unsigned char gapac[0x114 - sizeof(TextPane)];
    TextStyle style;
    MessageBuffer_0017A520* message;
    void attachMessage(MessageBuffer_0017A520* buffer);
};
struct ChoiceList_0034C698;
struct PaneArray {
    int count, capacity;
    Pane** data;
    PaneArray() : count(0), capacity(0), data(0) {}
    void func_0010B3EC(int, Pane**);
};
struct FixedPaneArray : PaneArray {
    Pane* storage[3];
    FixedPaneArray() { func_0010B3EC(3, storage); }
};
struct PaneGroup_0036959C {
    virtual ~PaneGroup_0036959C();
    SafeText_006F5980 name;
    unsigned field0c;
    float value;
    unsigned char gap14[0x28 - 0x14];
    MessageBuffer_0017A520* buffer;
    TextPane* first;
    TextPane* second;
    TextPane* label;
    GameTextPane* gameLabel;
    ChoiceList_0034C698* choices;
    unsigned field40, field44, field48;
    FixedArray<Pane*, 20> options;
    unsigned words9c[6];
    FixedArray<unsigned, 4> params;
    FixedPaneArray sources, targets;
    bool active;
    unsigned char flags;
    PaneGroup_0036959C(const SafeText_006F5980&);
    void func_00369560(LayoutRenderer*, const SafeText_006F5980&, LayoutPanel*);
    void func_00368828(LayoutTrack*, LayoutTrack*, LayoutTrack*, LayoutTrack*);
    void func_00368300(LayoutRenderer*, const SafeText_006F5980&);
    void func_00367E18(LayoutRenderer*, const SafeText_006F5980&);
    void func_003693A0(LayoutRenderer*, const SafeText_006F5980&, const SafeText_006F5980&);
};
typedef PaneGroup_0036959C PaneGroup;
struct LayoutGroup;
struct OwnedElement : LayoutObject {
    static const PaneType* staticType() { return &data_0070B884; }
    unsigned char prefix[0xb0 - 4];
    LayoutGroup* owner;
    unsigned char gap[0xc0 - 0xb4];
    bool inList, primary;
};
struct LayoutGroup {
    OwnedElement* primary;
    int count, capacity;
    OwnedElement** members;
    void func_002327BC(LayoutObject*);
    void func_002326C0(LayoutObject*);
};
#endif

extern bool data_0070B878;
struct LoadScope { LoadScope() { data_0070B878 = true; } ~LoadScope() { data_0070B878 = false; } };
struct CreditNames_006F0B78 : TrackPanel_001B6E04 {
    virtual bool checkType(const void*) const;
    GameTextPane* job;
    GameTextPane* name;
    GameTextPane* rights;
    unsigned field44;
    float elapsed, duration;
    signed char selection;
    bool active;
    CreditNames_006F0B78();
};

CreditNames_006F0B78::CreditNames_006F0B78()
    : job(0), name(0), rights(0), field44(0), elapsed(0.0f), duration(8.0f),
      selection(-1), active(false) {
    LoadScope scope;
    LayoutRenderer* layout = loadLayout(SafeText_006F5980("Ed_StaffCreditT"));
    job = checkedPane<GameTextPane>(layout->func_005229AC(SafeText_006F5980("T_Job_00")));
    name = checkedPane<GameTextPane>(layout->func_005229AC(SafeText_006F5980("T_Name_00")));
    rights = checkedPane<GameTextPane>(layout->func_005229AC(SafeText_006F5980("T_Kenri_00")));
}
