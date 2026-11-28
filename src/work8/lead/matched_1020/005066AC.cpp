struct Object { void func_004CEA18(bool,bool); };
struct Resource;
struct Position { float x,y,z; };
struct Entry {
    char prefix[8];
    Object* object;
    char reserved[0x20-0xc];
    Position position;
    char state[0x88-0x2c];
    Resource* resource;
    char tail[0x104-0x8c];
};
struct Entries {
    unsigned count;
    Entry* data;
    Entry& at(unsigned index) {
        return index < count ? data[index] : data[0];
    }
};
struct Renderer {
    void func_004A8304(Resource*);
    void func_004A9120(const Position&);
};
extern Renderer* data_00709D28;
struct Owner {
    char prefix[0x630];
    Entries entries;
    void func_002356D4(unsigned);
    void func_005066AC(unsigned);
};
void Owner::func_005066AC(unsigned index) {
    Object* object = entries.at(index).object;
    if (object) {
        object->func_004CEA18(true, false);
        object->func_004CEA18(false, true);
    }
    data_00709D28->func_004A8304(entries.at(index).resource);
    data_00709D28->func_004A9120(entries.at(index).position);
    func_002356D4(index);
}
