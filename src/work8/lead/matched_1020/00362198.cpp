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
    if (accepts(a)) return static_cast<Selected*>(a);
    return 0;
}

typedef int s32;
typedef float f32;
struct Vec3 {
    f32 x, y, z;
    void func_00115C70(const Vec3& a, const Vec3& b);   // func_00115C70
};
s32 func_004905E0(f32);  // atan table lookup for a ratio in [0,1]
inline s32 atan2Idx(f32 y, f32 x) {
    if (x == 0.0f && y == 0.0f) return 0;
    if (x >= 0.0f) {
        if (y >= 0.0f) {
            if (x >= y) return func_004905E0(y / x);
            else return 0x40000000 - func_004905E0(x / y);
        } else {
            if (x >= -y) return -func_004905E0(-y / x);
            else return 0xc0000000 + func_004905E0(x / -y);
        }
    } else {
        if (y >= 0.0f) {
            if (-x >= y) return 0x80000000 - func_004905E0(y / -x);
            else return 0x40000000 + func_004905E0(-x / y);
        } else {
            if (x <= y) return 0x80000000 + func_004905E0(y / x);
            else return 0xc0000000 - func_004905E0(x / y);
        }
    }
}

struct Actor {
    char prefix[0x3e8];
    int facing;
    char gap3ec[0x438 - 0x3ec];
    unsigned state;
    char gap43c[0x614 - 0x43c];
    void* filter;
};
struct Check { char prefix[0x10]; Actor* actor; const Vec3* origin; };
struct ContactInfo { char kind[4]; Vec3 dir; };
struct Contact {
    char prefix[0x10]; Vec3 impact;
    char gap1c[8]; unsigned flags, handle;
    ContactInfo* info;
    char gap30[12]; Vec3 position;
};
extern bool func_0028F344(int, int);
extern bool func_0053F2D4(void*, const Vec3*, const Vec3*, unsigned, const ContactInfo*);
extern "C" bool func_00362198(Check* self, const Contact* hit)
{
    Selected* selected = castSelected(data_00706E20->manager.func_0052FBA0(hit->handle));
    if (selected != 0) {
        Vec3 delta;
        Vec3& out = delta;
        out.func_00115C70(hit->position, *self->origin);
        if (func_0028F344(atan2Idx(delta.x, delta.z), self->actor->facing))
            return false;
    }
    unsigned flags = hit->flags;
    if ((flags & 8) && (!(flags & 0x80000) || self->actor->state < 3))
        return false;
    if (hit->info) {
        Actor* actor = self->actor;
        if (!func_0053F2D4(actor->filter, &hit->info->dir, &hit->impact, flags, hit->info))
            return false;
    }
    return true;
}
