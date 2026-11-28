struct Request { char prefix[4]; unsigned short id; };
struct Entry {
    char prefix[0x20];
    unsigned char id;
    char state[0x4c - 0x21];
    void* active;
};
struct Owner { char prefix[0x3a0]; Request* request; };
struct Manager;
extern "C" {
    extern Manager* data_00709D28;
    void func_00435BE8(unsigned char*, Request*);
    void func_004A9120(Manager*, Entry*);
    void func_004A8BFC(Manager*, Entry*, unsigned);
}
static void update(Entry* entry, Request* request)
{
    if (!entry || !entry->active) return;
    unsigned char old = entry->id;
    func_00435BE8(&entry->id, request);
    unsigned char id = (unsigned char)request->id;
    if (old == id) return;
    entry->id = id;
    func_004A9120(data_00709D28, entry);
    func_004A8BFC(data_00709D28, entry, id);
}
extern "C" void func_0014EE44(Owner* self, Entry* entry, Request* request)
{
    if (request) {
        self->request = request;
        update(entry, request);
    }
}
