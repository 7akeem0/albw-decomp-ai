// carbon_rules sweep: 00486984 135/157 -> 157/157; axes: P[helper SafeText_006F5980 value]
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

    SafeText_006F5980(const char* value) : text(value) {}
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
    LayoutRenderer* loadLayout(const SafeText_006F5980& name, LayoutResource* resource = 0) {
        func_0016739C(name, resource);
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

// The three-argument registration form also occurs in the matched 0046A86C panel.
inline void registerAnimation(LayoutRenderer* renderer, int slot,
                              const SafeText_006F5980& name) {
    renderer->func_00166C20(slot, name, 0);
}

#endif
#ifndef ASTRA_MESSAGE_H
#define ASTRA_MESSAGE_H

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
    LayoutRenderer* loadLayout(const SafeText_006F5980& name, LayoutResource* resource = 0) {
        func_0016739C(name, resource);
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
    float width, height;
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
struct PaneGroup_006E4AA0 {
    virtual ~PaneGroup_006E4AA0();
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
    PaneGroup_006E4AA0(const SafeText_006F5980&);
    void func_00369560(LayoutRenderer*, const SafeText_006F5980&, LayoutPanel*);
    void func_00368828(LayoutTrack*, LayoutTrack*, LayoutTrack*, LayoutTrack*);
    void func_00368300(LayoutRenderer*, const SafeText_006F5980&);
    void func_00367E18(LayoutRenderer*, const SafeText_006F5980&);
    void func_003693A0(LayoutRenderer*, const SafeText_006F5980&, const SafeText_006F5980&);
};
typedef PaneGroup_006E4AA0 PaneGroup;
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
#ifndef ASTRA_ALLOCATION_H
#define ASTRA_ALLOCATION_H

struct NoThrowTag { unsigned : 32; NoThrowTag() {} };
void* operator new(unsigned, NoThrowTag) throw();
void* operator new[](unsigned, NoThrowTag) throw();

#endif

void* operator new[](unsigned size, Heap* heap, int alignment) throw();

struct MessageEntry {
    const unsigned short* text;
    struct MessageArchive* archive;
    unsigned byteLength;
    int index;
};
struct MessageBuffer_0017A520 {
    TextStyle* style;
    unsigned short capacityBytes, field06;
    unsigned short* text;
    unsigned short* cursor;
    MessageEntry entry;
    unsigned short usedBytes, field22, field24, field26;
    unsigned char bytes28[6], childMode, field2f;
    unsigned short field30, field32, field34, field36, field38, field3a;
    unsigned char bytes3c[6];
    struct Children {
        int count, capacity;
        MessageBuffer_0017A520** data;
        void func_0010B3EC(int, MessageBuffer_0017A520**);
    } children;
    MessageBuffer_0017A520* storage[4];
    unsigned short fields60[4];
    MessageEntry pending;
    MessageBuffer_0017A520(unsigned short bytes, Heap* heap, bool child);
    void func_001788DC(const MessageEntry&);
};
typedef MessageBuffer_0017A520 MessageBuffer;

struct TextControl_00428AC0 {
    MessageBuffer* buffer;
    TextPane* label;
    float x, y;
    bool active;
    TextControl_00428AC0();
    void func_00428874(TextPane*);
    void func_00428AB4(bool);
};
struct ChoiceList_0034C698 {
    unsigned char storage[0x5c];
    ChoiceList_0034C698(int);
};
#endif

struct ShopTutorial_006F3E80 : LayoutPanel {
    LayoutTrack item;
    MessageBuffer* message;
    TextPane* itemText;
    GameTextPane* description;
    ShopTutorial_006F3E80();
};

ShopTutorial_006F3E80::ShopTutorial_006F3E80()
    : LayoutPanel(0), message(new ((NoThrowTag())) MessageBuffer(0x400, 0, false)),
      itemText(0), description(0) {
    LayoutRenderer* layout = loadLayout(SafeText_006F5980("Gm_ShopTutorialB"));
    layout->func_0016773C(3);
    registerAnimation(layout, 0, SafeText_006F5980("In"));
    registerAnimation(layout, 1, SafeText_006F5980("Out"));
    registerAnimation(layout, 2, SafeText_006F5980("Item"));
    first.configure(layout, 0);
    second.configure(layout, 1);
    item.configure(layout, 2);
    first.func_002313DC();
    itemText = checkedPane<TextPane>(renderer->func_005229AC(SafeText_006F5980("T_Itm_00")));
    description = checkedPane<GameTextPane>(checkedPane<TextPane>(renderer->func_005229AC(SafeText_006F5980("T_Txt_00"))));
    layer = 0x40;
}
