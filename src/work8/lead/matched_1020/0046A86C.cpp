struct Name_006F5980;
struct RuntimeTypeInfo;
struct TypeNode {
    const TypeNode* parent;
    bool derives(const TypeNode* target) const {
        const TypeNode* node = this;
        do {
            if (node == target) return true;
            node = node->parent;
        } while (node);
        return false;
    }
};
extern "C" const TypeNode data_0070B880;
struct Element {
    virtual ~Element();
    virtual const TypeNode* type() const;
};
struct TextElement : Element { static const TypeNode* staticType() { return &data_0070B880; } };
template<class T> static T* asType(Element* e) {
    const TypeNode* target = T::staticType();
    if (e && e->type()->derives(target))
        return static_cast<T*>(e);
    return 0;
}

struct Renderer_00168434 {
    char bytes[0x74];
    Renderer_00168434();
    Element* func_005229AC(const Name_006F5980&);
    void func_00168100(void *, const Name_006F5980&);
    void func_0016773C(int);
    void func_00166C20(int, const Name_006F5980 &, int);
};
typedef Renderer_00168434 Renderer;

struct Controller;

struct Base_00232540 {
    virtual bool checkDerivedRuntimeTypeInfo(const RuntimeTypeInfo*) const;
    Base_00232540();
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
    };
};

struct Name_006F5980 {
    virtual ~Name_006F5980() {}
    virtual void assure() const;
    const char *value;
    Name_006F5980(const char *text) : value(text) {}
};

// The allocator takes the size in r0 and ignores the policy word in r1.
// The tag models that ABI slot using padding alone.
struct NoThrowTag { unsigned : 32; };
extern "C" void* func_0010BAB4(unsigned, NoThrowTag);
inline void* operator new(unsigned size, NoThrowTag tag) throw() { return func_0010BAB4(size, tag); }

static inline void bind(Renderer *r, int id, const Name_006F5980 &name)
{
    r->func_00166C20(id, name, 0);
}

struct Panel_006F26DC : Base_00232540 {
    virtual bool checkDerivedRuntimeTypeInfo(const RuntimeTypeInfo*) const;
    Track onOff, loop, decide;
    TextElement* text;
    bool enabled, pending;
    Panel_006F26DC(void *, const Name_006F5980&);
};

Panel_006F26DC::Panel_006F26DC(void *resource, const Name_006F5980& layout) : text(0), enabled(false), pending(false)
{
    NoThrowTag allocationPolicy;
    Renderer *r = new (allocationPolicy) Renderer;
    r->func_00168100(resource, layout);
    renderer = r;
    flags |= 0x10;
    r->func_0016773C(3);
    bind(r, 0, Name_006F5980("OnOff"));
    bind(r, 1, Name_006F5980("Loop"));
    bind(r, 2, Name_006F5980("Decide"));

    onOff.configure(r, 0);
    loop.configure(r, 1);
    decide.configure(r, 2);
    text = asType<TextElement>(renderer->func_005229AC(Name_006F5980("T_GmOvr_00")));
}
