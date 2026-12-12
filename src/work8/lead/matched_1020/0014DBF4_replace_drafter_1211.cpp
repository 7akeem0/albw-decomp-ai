typedef unsigned int u32;
typedef int s32;

struct Safe {
    virtual ~Safe() {}
    virtual void assure() const;
    const char* text;

    explicit Safe(const char* data) : text(data) {}

    const char* cstr() const {
        assure();
        return text;
    }

    s32 length() const {
        assure();
        s32 n = 0;
        while (n <= 0x40000 && text[n] != 0) {
            ++n;
        }
        if (n > 0x40000) {
            return 0;
        }
        return n;
    }
};

extern "C" void func_0010E3C4(void*, const void*, u32);

struct Buffered_vt006F7080 : Safe {
    s32 capacity;

    virtual ~Buffered_vt006F7080() {}
    virtual void assure() const;

    Buffered_vt006F7080(char* data, s32 size) : Safe(data), capacity(size) {
        if (capacity > 0) {
            data[capacity - 1] = 0;
        } else {
            text = 0;
            capacity = 0;
        }
    }

    void copy(const Safe& source) {
        char* buffer = const_cast<char*>(text);
        s32 count = source.length();
        if (capacity <= count) {
            count = capacity - 1;
        }
        func_0010E3C4(buffer, source.cstr(), count);
        buffer[count] = 0;
    }
};

struct Storage_vt006F6C3C : Buffered_vt006F7080 {
    char buffer[64];

    Storage_vt006F6C3C(const Safe& source) : Buffered_vt006F7080(buffer, sizeof(buffer)) {
        copy(source);
    }

    virtual ~Storage_vt006F6C3C() {}
};

struct Fixed_vt006F5C90 : Storage_vt006F6C3C {
    explicit Fixed_vt006F5C90(const Safe& source) : Storage_vt006F6C3C(source) {}
    virtual ~Fixed_vt006F5C90() {}
};

struct Link { Link* prev; Link* next; };
struct SndObj {
    void func_001DF8F8(const Safe&);
};
struct X25B6A8;
struct SoundGroup;
struct SoundAllocator;
struct Vec3;

struct SoundManager {
    char pad[0x38];
    SoundAllocator* allocator;
};

extern "C" {
    extern SoundManager* data_00711F50;
    void func_0010F1DC(Link*, Link*);
    void func_0019A4C4(SoundGroup*, const Vec3*);
    SndObj* func_0019A014(SoundGroup*, Fixed_vt006F5C90*);
    void func_0025B6A8(X25B6A8*, SndObj*);
    void func_00297574(SoundManager*, SoundGroup*);
    SoundGroup* func_00297674(SoundManager*, void*);
}

struct SoundList {
    Link sentinel;
    int count;
    unsigned linkOffset;

    void append(SoundGroup& value) {
        func_0010F1DC(&sentinel,
            reinterpret_cast<Link*>(reinterpret_cast<char*>(&value) + linkOffset));
        ++count;
    }
};

struct SoundOwner {
    char pad[0x3d0];
    u32 groupConfig;
    char pad3d4[0x20];
    SoundGroup* group;
    SoundList groups;

    bool func_0014DBF4(const Safe& name, const Vec3* position, X25B6A8* handle);
    bool func_0014F0F8(Fixed_vt006F5C90* name, bool* setOriginalName);
};

bool SoundOwner::func_0014DBF4(const Safe& name, const Vec3* position, X25B6A8* handle) {
    Fixed_vt006F5C90 fixedName(name);
    bool setOriginalName = false;
    if (!func_0014F0F8(&fixedName, &setOriginalName)) {
        return false;
    }

    bool started = false;
    SoundGroup* group = func_00297674(data_00711F50, this);
    if (group) {
        func_0019A4C4(group, position);
        if (SndObj* sound = func_0019A014(group, &fixedName)) {
            groups.append(*group);
            if (setOriginalName) {
                sound->func_001DF8F8(name);
            }
            if (handle) {
                func_0025B6A8(handle, sound);
            }
            started = true;
        } else {
            func_00297574(data_00711F50, group);
        }
    }
    return started;
}
