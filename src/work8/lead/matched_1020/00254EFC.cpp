struct Name_006F5980;
struct Base_001B6E04;
struct AllocationContext;

struct Renderer_00168434 {
    char bytes[0x74];
    Renderer_00168434();
    void func_00168100(void *, AllocationContext *);
    void func_0016773C(int);
    void func_00166C20(int, const Name_006F5980 &, int);
};
typedef Renderer_00168434 Renderer;

struct Controller_002C0294 {
    char bytes[0x20];
    Controller_002C0294();
    void func_002C00D4(Base_001B6E04 *, Renderer *);
};
typedef Controller_002C0294 Controller;

struct Base_001B6E04 {
    virtual ~Base_001B6E04();
    Base_001B6E04();
    char prefix[0x10];
    Controller *controller;
    unsigned flags;
    Renderer *renderer;
    struct Track {
        short frame, index;
        float state;
        Renderer *renderer;

        Track() : frame(0), index(-1), state(0), renderer(0) {}
        void configure(Renderer *r, short n)
        {
            renderer = r;
            index = n;
            frame = 0;
        }
    } tracks[2];
};

struct Name_006F5980 {
    virtual ~Name_006F5980() {}
    virtual void assure() const;
    const char *value;
    Name_006F5980(const char *text) : value(text) {}
};

extern "C" void *func_0010BAB4(unsigned, AllocationContext *);
inline void *operator new(unsigned bytes, AllocationContext *context) throw()
{
    return func_0010BAB4(bytes, context);
}

extern "C" void func_002313DC(Base_001B6E04::Track *);

static inline void bind(Renderer *r, int id, const Name_006F5980 &name)
{
    r->func_00166C20(id, name, 0);
}

struct Panel_006D6824 : Base_001B6E04 {
    Track loop;
    Panel_006D6824(void *, AllocationContext *);
};

Panel_006D6824::Panel_006D6824(void *resource, AllocationContext *context)
{
    Renderer *r = new(context) Renderer;
    r->func_00168100(resource, context);
    renderer = r;
    flags |= 0x10;
    r->func_0016773C(3);
    bind(r, 0, Name_006F5980("In"));
    bind(r, 1, Name_006F5980("Out"));
    bind(r, 2, Name_006F5980("Loop"));

    tracks[0].configure(r, 0);
    tracks[1].configure(r, 1);
    loop.configure(r, 2);
    func_002313DC(&tracks[0]);

    Controller *c = new(context) Controller;
    controller = c;
    c->func_002C00D4(this, r);
}
