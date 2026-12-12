struct Layout;

struct Track {
    short frame;
    short mode;
    float rate;
    Layout* target;

    void bind(short index, short start, Layout* layout);
};

void Track::bind(short index, short start, Layout* layout) {
    target = layout;
    mode = index;
    frame = start;
}

extern "C" void func_002317C0(Track*, float);
extern "C" void func_00231448(Track*);
extern "C" void func_00231340(Track*);

struct ItemIcon {
    char storage[0x50];
    void func_0031B6A0(int item, int variant);
};

struct ShortcutView {
    char padding[0x1c];
    Layout* layout;
    ItemIcon icon;
    Track animation;
    Track background;
    signed char item;

    void play(short mode, short frame);
    void update(int id, int occupied);
};

void ShortcutView::play(short mode, short frame) {
    func_00231448(&animation);
    animation.bind(mode, frame, layout);
    func_002317C0(&animation, 1.0f);
    func_00231340(&animation);
}

void ShortcutView::update(int id, int occupied) {
    icon.func_0031B6A0(id, 0);
    item = id;

    short mode;
    if (id != -1 || occupied)
        mode = 2;
    else
        mode = 3;

    background.bind(mode, 0, layout);
    func_002317C0(&background, 1.0f);
    play(0, 2);
}

template<class T, unsigned N> struct Slots {
    T items[N];

    struct Iterator {
        T* data;
        int index;

        Iterator(T* p, int i) : data(p), index(i) {}
        T& operator*() const { return data[index]; }
        void operator++() { ++index; }
        bool operator!=(const Iterator& other) const { return index != other.index; }
    };

    Iterator begin() { return Iterator(items, 0); }
    Iterator end() { return Iterator(items, N); }
};

struct Shortcut {
    signed char item;
    signed char occupied;
};

struct ShortcutQueue {
    Shortcut* data;
    int capacity;
    int first;
    int size;

    const Shortcut& at(int index) const {
        if (static_cast<unsigned>(index) >= static_cast<unsigned>(size))
            return data[0];

        int slot = first;
        slot += index;
        if (slot >= capacity)
            slot -= capacity;
        return data[slot];
    }
};

struct C_006F21D8 {
    enum { ViewCount = 11 };
    typedef Slots<ShortcutView*, ViewCount> Views;
    typedef Views::Iterator Iterator;

    char beforeViews[0x98];
    Views views;
    ShortcutQueue shortcuts;
    char beforeSelection[0x124 - 0xd4];
    signed char selection;

    void refreshNext(const Iterator& it, int& index) {
        (*it)->update(shortcuts.at(index).item, shortcuts.at(index).occupied);
        if (++index >= shortcuts.size)
            index = 0;
    }

    void func_0045F76C();
};

void C_006F21D8::func_0045F76C() {
    Iterator end = views.end();
    Iterator it = views.begin();

    int index = selection - ViewCount / 2;
    if (index < 0)
        index += shortcuts.size;

    for (; it != end; ++it) {
        refreshNext(it, index);
    }
}
