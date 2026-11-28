struct Vec3 { float x,y,z; void zero(){ x=0; y=0; z=0; } };
struct Desc {
    unsigned char id, mask, limit, mode;
    Vec3 pos;
    short phase;
    unsigned short key;
    float scale;
    void defaults() {
        id = 0; mask = 31; limit = 255; mode = 0;
        pos.zero(); phase = 0; key = 0xffff; scale = 1;
    }
};
struct Parameters { unsigned data; unsigned short id; };
struct Entry {
    char pad[0x20]; Desc descriptor; char pad38[0x4c - 0x38]; void* binding;
};
struct Owner { char pad[0x3a0]; Parameters* parameters; };
struct Manager;
extern "C" {
    extern Manager* data_00709D28;
    void func_00435BE8(Desc*, Parameters*);
    void func_004A9120(Manager*, Entry*);
    void func_004A8BFC(Manager*, Entry*, unsigned);
}
static inline void apply(Entry* e, Parameters* params)
{
    if (!e || !e->binding) return;
    unsigned char old = e->descriptor.id;
    func_00435BE8(&e->descriptor, params);
    unsigned char id = (unsigned char)params->id;
    if (old == id) return;
    e->descriptor.id = id;
    func_004A9120(data_00709D28, e);
    func_004A8BFC(data_00709D28, e, id);
}
extern "C" void func_0014FC94(Owner* self, Entry* e)
{
    apply(e, self->parameters);
    if (e) {
        unsigned char id = e->descriptor.id;
        unsigned short key = e->descriptor.key;
        e->descriptor.defaults();
        e->descriptor.id = id;
        e->descriptor.key = key;
    }
}
