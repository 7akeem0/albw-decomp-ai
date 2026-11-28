struct Disposer_004A1520 { virtual ~Disposer_004A1520(); };
struct Entry_006DBB20 : Disposer_004A1520 {
    char gap[0x10-4];
    struct Link { Link* prev; Link* next; bool linked() const { return next || prev; } } link;
    char tail[0xa2-0x18];
    signed char index;
    ~Entry_006DBB20();
};
struct List { unsigned ends[2], count, offset; };
extern unsigned char data_0070BCD0[];
extern "C" void func_0010F1F8(void*);
Entry_006DBB20::~Entry_006DBB20() {
    if (link.linked()) {
        unsigned i = index;
        unsigned manager = *(unsigned*)data_0070BCD0;
        unsigned first = manager + 0x118;
        unsigned address = i < 2 ? first + (i << 4) : first;
        List* selected = (List*)address;
        unsigned offset = selected->offset;
        func_0010F1F8((void*)(offset + (unsigned)this));
        --selected->count;
    }
}
