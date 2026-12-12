typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

struct Safe {
    virtual ~Safe() {}
    virtual void assure() const;
    const char* text;
    Safe(const char* data) : text(data) {}
    const char* cstr() const {
        assure();
        return text;
    }
};

struct Buffered_vt006F7080 : Safe {
    s32 capacity;
    virtual ~Buffered_vt006F7080() {}
    virtual void assure() const;
    Buffered_vt006F7080(char*, s32);
    s32 copy(const Safe& source, s32 count = -1);
};

extern "C" void* func_0010E3C4(void*, const void*, u32);

Buffered_vt006F7080::Buffered_vt006F7080(char* data, s32 n) : Safe(data), capacity(n) {
    if (capacity <= 0) {
        text = 0;
        capacity = 0;
    } else {
        char* p = const_cast<char*>(text);
        p[capacity - 1] = 0;
    }
}

void assureSource(const Safe* const& s);
char at(const Safe& s, int i);

s32 length(const Safe* const& s) {
    assureSource(s);
    s32 n = 0;
    for (; n <= 0x40000; ++n)
        if (at(*s, n) == 0)
            break;
    if (n > 0x40000)
        return 0;
    return n;
}

void copyBytes(char* dst, const char* src, s32 n) {
    func_0010E3C4(dst, src, n);
}

s32 Buffered_vt006F7080::copy(const Safe& source, s32 count) {
    char* buffer = const_cast<char*>(text);
    if (count < 0)
        count = length(&source);
    if (capacity <= count)
        count = capacity - 1;
    copyBytes(buffer, source.cstr(), count);
    buffer[count] = 0;
    return count;
}

void assureSource(const Safe* const& s) {
    s->assure();
}

struct Storage_vt006F6C3C : Buffered_vt006F7080 {
    char buffer[64];
    Storage_vt006F6C3C(const Safe& src) : Buffered_vt006F7080(buffer, 64) {
        copy(src);
    }
    virtual ~Storage_vt006F6C3C() {}
};

struct Fixed_vt006F5C90 : Storage_vt006F6C3C {
    Fixed_vt006F5C90(const Safe& src) : Storage_vt006F6C3C(src) {}
    virtual ~Fixed_vt006F5C90() {}
};

void Buffered_vt006F7080::assure() const {
    const_cast<char*>(text)[capacity - 1] = 0;
}

char at(const Safe& s, int i) {
    return s.text[i];
}

struct Link {
    Link* prev;
    Link* next;
};

struct OffsetList {
    Link sentinel;
    s32 count;
    s32 linkOffset;
    void pushBack(void* item);
};

struct SoundActor {
    u8 pad0[0x3D0];
    u8 groupConfig[0x20];
    void* group;
    u32 pad3F4;
    OffsetList list;
};

extern void* data_00711F50;

extern "C" {
bool func_0014F0F8(SoundActor*, Fixed_vt006F5C90*, s8*);
bool func_005881C8(void*, Fixed_vt006F5C90*, u32);
bool func_0014E670(SoundActor*, Fixed_vt006F5C90*, const Safe*, s8, void*);
void* func_00297674(void*, SoundActor*);
void func_0019A4C4(void*, void*);
void* func_0019A014(void*, Fixed_vt006F5C90*);
void func_0010F1DC(Link*, Link*);
void func_001DF8F8(void*, const Safe*);
void func_0025B6A8(void*, void*);
void func_00297574(void*, void*);
}

inline void OffsetList::pushBack(void* item) {
    func_0010F1DC(&sentinel, reinterpret_cast<Link*>(reinterpret_cast<char*>(item) + linkOffset));
    ++count;
}

extern "C" bool func_00150A84(SoundActor* self, const Safe* name, void* handle) {
    Fixed_vt006F5C90 resolved(*name);
    s8 flag = 0;
    if (!func_0014F0F8(self, &resolved, &flag))
        return false;

    if (func_005881C8(data_00711F50, &resolved, 0x10000000))
        return func_0014E670(self, &resolved, name, flag, handle);

    bool started = false;
    bool created = false;
    if (!self->group) {
        self->group = func_00297674(data_00711F50, self);
        if (self->group) {
            func_0019A4C4(self->group, self->groupConfig);
            created = true;
        }
    }

    if (self->group) {
        void* snd = func_0019A014(self->group, &resolved);
        if (snd) {
            if (created)
                self->list.pushBack(self->group);
            if (flag)
                func_001DF8F8(snd, name);
            if (handle)
                func_0025B6A8(handle, snd);
            started = true;
        } else if (created) {
            func_00297574(data_00711F50, self->group);
            self->group = 0;
        }
    }
    return started;
}
