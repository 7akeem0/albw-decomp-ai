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
struct LayoutResource;
struct RenderSlot_00168204 {
    unsigned char prefix[0x10];
    void* binding;
    unsigned char tail[0x38 - 0x14];
    RenderSlot_00168204();
};
struct LayoutRenderer {
    unsigned char prefix[8];
    unsigned slotCount;
    RenderSlot_00168204* slots;
    void func_0016773C(int slotCount);
    void func_00166C20(int slot, const SafeText_006F5980& animation, Pane* subtree);
    Pane* func_005229AC(const SafeText_006F5980& name);
};

struct LayoutTrack_00231994 {
    short mode, slot;
    float value;
    LayoutRenderer* renderer;
    LayoutTrack_00231994() : mode(0), slot(-1), value(0.0f), renderer(0) {}
    void bind(LayoutRenderer* layout, short index, short playbackMode = 0) {
        renderer = layout;
        slot = index;
        mode = playbackMode;
    }
    void func_002313DC();
    void func_00231524();
};
typedef LayoutTrack_00231994 LayoutTrack;

struct PanelFlags {
    unsigned value;
    void set(unsigned mask) { value |= mask; }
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
    unsigned field14;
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
    Disposer_006F7DE8(Heap*, int policy);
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
    LayoutPanel_vt006EB324(unsigned char mode);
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

struct Slot_00460FE8 {
    int first, second;
    unsigned flags;
    LayoutTrack track;
    Slot_00460FE8();
};
struct Panel_006F223C : LayoutPanel {
    unsigned field74, field78;
    FixedArray<Slot_00460FE8, 10> slots;
    Panel_006F223C();
};

Panel_006F223C::Panel_006F223C() : LayoutPanel(0), field74(0), field78(0) {
    for (int i = 0; i < 10; ++i) {
        slots[i].first = -1;
        slots[i].second = -1;
        slots[i].flags = 0;
    }
    layer = 0x4e;
}
