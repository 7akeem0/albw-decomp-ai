struct Name_vt006F5980;
struct AllocationContext;

struct Renderer_ct00168434 {
    char bytes[0x74];
    Renderer_ct00168434();
    void func_00168100(void*, AllocationContext*);
    void func_0016773C(int);
    void func_00166C20(int, const Name_vt006F5980&, int);
};
typedef Renderer_ct00168434 Renderer;

struct Name_vt006F5980 {
    virtual ~Name_vt006F5980() {}
    virtual void assure() const;
    const char* value;
    Name_vt006F5980(const char* text) : value(text) {}
};

// The allocator ignores its second argument. The tag occupies one argument word.
struct NoThrowTag {
    unsigned : 32;
};
extern "C" void* func_0010BAB4(unsigned, NoThrowTag);
inline void* operator new(unsigned n, const NoThrowTag& tag) throw() {
    return func_0010BAB4(n, tag);
}
struct Base_ct002BF520 {
    Base_ct002BF520();
    virtual ~Base_ct002BF520();
    char at04[0x18 - 4];
    struct Flags {
        unsigned bits;
        void set(unsigned mask) {
            bits |= mask;
        }
    } flags;
    Renderer* renderer;
    char at20[0x60 - 0x20];
    void func_002C00C0();
};
static inline void bind(Renderer* r, int id, const Name_vt006F5980& name) {
    r->func_00166C20(id, name, 0);
}
struct TouchPanel_vt006DA3BC : Base_ct002BF520 {
    struct Track {
        short frame, track;
        float state;
        Renderer* active;
        Track() : frame(0), track(-1), state(0.0f), active(0) {}
    } animation;
    unsigned status;
    TouchPanel_vt006DA3BC(void*, AllocationContext*);
};
TouchPanel_vt006DA3BC::TouchPanel_vt006DA3BC(void* resource, AllocationContext* context)
    : status(0) {
    NoThrowTag tag;
    Renderer* r = new (tag) Renderer;
    r->func_00168100(resource, context);
    renderer = r;
    flags.set(0x10);
    r->func_0016773C(3);
    bind(r, 0, Name_vt006F5980("TouchOnOff"));
    bind(r, 1, Name_vt006F5980("TouchDecide"));
    bind(r, 2, Name_vt006F5980("Disable"));
    func_002C00C0();
}
