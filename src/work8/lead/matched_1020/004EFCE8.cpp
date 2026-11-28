struct Link { Link* next; };
struct Pool { char pad[0x10]; int count; unsigned cap; Link** entries; Link* freeList;
    char pad20[0x524 - 0x20]; unsigned cursor;
    void releaseAll() {
        for (int i=0; i<count; ++i) {
            Link* node = entries[i];
            node->next = freeList; freeList = node;
        }
        count = 0; cursor = 0;
    }
};
struct State { char pad[0x60]; bool active; char gap61[5]; bool pending;
    char gap67[5]; void *first, *second; char gap74[0xd4 - 0x74]; unsigned count; unsigned char id;
};
struct Service { char gap[0x151]; bool pending; char gap152[0x211 - 0x152]; bool enabled; };
extern "C" {
    extern Service* data_0070BCD0;
    extern Service* data_0070A500;
    extern Service* data_0070BC60;
    extern Pool* data_00706CC8;
    extern Service* data_00706E20;
    extern Service* data_0070C8E0;
    extern Service* data_00709F30;
    extern Service* data_0070B728;
    extern Service* data_00711F50;
    extern Service* data_007142C8;
    extern Service* data_0070A210;
    extern Service* data_0070A518;
    extern Service* data_00712F70;
    extern Service* data_00712468;
    void func_001B966C(Service*);
    void func_004C90CC(Service*);
    void func_002738C0(Service*, int);
    void func_004C5AF0(Service*);
    void func_004AD918(Service*);
    void func_004C77C8(Service*);
    void func_004CE004(Service*);
    void func_004EC784(Service*);
    void func_0051C900(Service*);
    void func_00122DC0(Service*);
    void func_003F7D70(Service*);
    void func_0014AC28(Service*, int);
    void func_0026110C(int);
}
static void resetPair(State* self, void* value) { self->first = value; self->second = value; }
extern "C" void func_004EFCE8(State* self)
{
    self->active = true;
    self->pending = false;
    func_001B966C(data_0070BCD0);
    func_004C90CC(data_0070A500);
    func_002738C0(data_0070BC60, 0);
    data_00706CC8->releaseAll();
    func_004C5AF0(data_00706E20);
    func_004AD918(data_0070C8E0);
    if (data_00709F30) func_004C77C8(data_00709F30);
    func_004CE004(data_0070B728);
    func_004EC784(data_00711F50);
    func_0051C900(data_007142C8);
    if (data_0070A210) func_00122DC0(data_0070A210);
    func_0026110C(1);
    resetPair(self, 0); self->count = 0; self->id = 255;
    func_003F7D70(data_0070A518);
    data_00712F70->enabled = false;
    func_0014AC28(data_00712468, 0);
    data_0070BCD0->pending = false;
}
