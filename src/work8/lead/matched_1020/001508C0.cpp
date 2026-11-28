struct Link { Link* prev; Link* next; };
struct SoundObject29;
struct SoundHandle29;
struct SoundRequest;
struct SoundGroup;
struct SoundAllocator;
struct SoundManager {
    char pad[0x38];
    SoundAllocator* allocator;
};
struct SoundList {
    Link sentinel;
    int count;
    unsigned linkOffset;
    void append(SoundGroup& value);
};
extern "C" {
    extern SoundManager* data_00711F50;
    void func_0010F1DC(Link*, Link*);
    void func_0019A4C4(void*, unsigned);
    SoundObject29* func_0019AA88(SoundGroup*, SoundRequest*, SoundHandle29*);
    void func_0025B6A8(SoundHandle29*, SoundObject29*);
    void func_00297574(SoundManager*, SoundGroup*);
    SoundGroup* func_00297674(SoundManager*, void*);
}

struct SoundOwner {
    char pad[0x3d0];
    unsigned groupConfig;
    char pad3d4[0x20];
    SoundGroup* group;
    SoundList groups;
    bool startSound(SoundRequest* request, SoundHandle29* handle);
};

bool SoundOwner::startSound(SoundRequest* request, SoundHandle29* handle) {
    bool started = false;
    bool created = false;
    if (!group) {
        group = func_00297674(data_00711F50, this);
        if (!group)
            return started;
        func_0019A4C4(group, reinterpret_cast<unsigned>(&groupConfig));
        created = true;
        if (!group)
            return started;
    }

    SoundObject29* object = func_0019AA88(group, request, handle);
    if (object) {
        if (created) {
            groups.append(*group);
        }
        if (handle)
            func_0025B6A8(handle, object);
        started = true;
    } else if (created) {
        func_00297574(data_00711F50, group);
        group = 0;
    }
    return started;
}

inline void SoundList::append(SoundGroup& value) {
    func_0010F1DC(&sentinel,
        reinterpret_cast<Link*>(reinterpret_cast<char*>(&value) + linkOffset));
    ++count;
}
