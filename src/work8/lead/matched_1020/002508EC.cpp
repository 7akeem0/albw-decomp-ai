// RTTI node definitions from the project-owned clean shared/include/sead_rtti.h.
namespace sead {
namespace RuntimeTypeInfo {

// Abstract node of the type-info graph.
struct Interface {
    virtual bool isDerived(Interface const* ti) const = 0;
};

// Type-info of a tree root: it matches only itself.
struct Root : Interface {
    Root() : Interface() {}
    virtual bool isDerived(Interface const* ti) const { return ti == this; }
};

// Type-info of a class whose direct parent is Parent.
template <typename Parent>
struct Derive : Interface {
    Derive() : Interface() {}
    virtual bool isDerived(Interface const* ti) const {
        if (ti == this) return true;
        return Parent::getRuntimeTypeInfoStatic()->isDerived(ti);
    }
};

}
}

typedef sead::RuntimeTypeInfo::Interface TypeInfo;
struct ActorBase {
    virtual bool check(const TypeInfo* type) const { return type == getRuntimeTypeInfoStatic(); }
    static const TypeInfo* getRuntimeTypeInfoStatic() {
        static const sead::RuntimeTypeInfo::Root info;
        return &info;
    }
};
struct Manager { ActorBase* func_0052FBA0(unsigned); };
struct World { char prefix[0x3dbbc]; Manager manager; };
extern World* data_00706E20;
struct Selected : ActorBase {
    char prefix[0x4a2 - 4];
    unsigned char active;
    static const TypeInfo* getRuntimeTypeInfoStatic() {
        static const sead::RuntimeTypeInfo::Derive<ActorBase> info;
        return &info;
    }
    virtual bool check(const TypeInfo* type) const {
        return type == getRuntimeTypeInfoStatic() || ActorBase::check(type);
    }
};

inline bool accepts(ActorBase* a) {
    const TypeInfo* info = Selected::getRuntimeTypeInfoStatic();
    return a && a->check(info);
}
inline Selected* castSelected(ActorBase* a) {
    if (!accepts(a)) a = 0;
    return static_cast<Selected*>(a);
}

inline void* operator new(unsigned, void* storage) { return storage; }
// The game's string vptr points at 006F5988, eight bytes into its table.
struct String_006F5980 {
    virtual ~String_006F5980() {}
    virtual void assure() const;
    const char* text;
    explicit String_006F5980(const char* s) : text(s) {}
    
};
typedef String_006F5980 Text;

struct Animation {
    int func_00584C14(const Text&);
    void func_004CEA18(bool, int);
};
struct AnimHandle { Animation* p; };
struct Timeline { void func_003521F0(int); };
extern const char* data_0070F9B8[2];
struct Actor {
    char prefix[0x324];
    Timeline timeline;
    char gap325[0x420 - 0x325];
    signed char enabled;
    char gap421[0x440 - 0x421];
    float start;
    char gap444[4];
    float end;
    char gap44c[0x470 - 0x44c];
    unsigned handle;
    char gap474[0x480 - 0x474];
    AnimHandle animation;
    char gap484[0x491 - 0x484];
    signed char started;
};
static void hidePart(Animation* model, int id) { model->func_004CEA18(false, id); }
extern "C" bool func_002508EC(Actor* a)
{
    if (!a->enabled) return false;
    if (!a->started) {
        Selected* selected = castSelected(data_00706E20->manager.func_0052FBA0(a->handle));
        if (selected) {
            if (!selected->active) selected->active = 1;
            a->started = 1;
            bool equal = a->start == a->end;
            unsigned slot[sizeof(Text) / sizeof(unsigned)];
            Text* name = new (slot) Text(data_0070F9B8[!equal]);
            int id = a->animation.p->func_00584C14(*name);
            Animation* current = a->animation.p;
            hidePart(current, id);
            a->timeline.func_003521F0(equal ? 2 : 3);
        }
    }
    return true;
}
