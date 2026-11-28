struct SoundName;
struct SoundManager {
    int func_00587FCC(const SoundName&);
};
extern SoundManager* data_00711F50;
struct Sound {
    bool func_0052EF04(int id);
};
struct Link {
    Link* prev;
    Link* next;
};

struct Iterator {
    Sound* sound;
    unsigned offset;
    Iterator(Link* p, unsigned adjustment)
        : sound(reinterpret_cast<Sound*>((char*)p - adjustment)), offset(adjustment) {}
    void advance() {
        Link* node = reinterpret_cast<Link*>((char*)sound + offset);
        sound = reinterpret_cast<Sound*>((char*)node->next - offset);
    }
};

struct SoundList {
    Link head;
    unsigned count, offset;
    Iterator begin() {
        return Iterator(head.next, offset);
    }
    Sound* endSound(unsigned nodeOffset) {
        return reinterpret_cast<Sound*>((char*)&head - nodeOffset);
    }
};
struct SoundGroup {
    char reserved[0x28];
    SoundList list;
};
Sound* func_0052782C(SoundGroup* group, const SoundName& name) {
    if (group->list.count) {
        int id = data_00711F50->func_00587FCC(name);
        if (id != -1) {
            Iterator cur = group->list.begin();
            SoundList& list = group->list;

            while (cur.sound != list.endSound(cur.offset)) {
                if (cur.sound->func_0052EF04(id))
                    return cur.sound;
                cur.advance();
            }
        }
    }
    return 0;
}
