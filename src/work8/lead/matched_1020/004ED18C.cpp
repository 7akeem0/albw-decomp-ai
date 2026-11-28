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

struct Point {};
template<class T> struct PtrArray {
    int count, capacity;
    T** data;
    T* at(int i) const {
        if ((unsigned)i < (unsigned)count) return data[i];
        return 0;
    }
};
struct Rail { char prefix[0x20]; PtrArray<Point> points; };
struct RailManager {
    bool func_00581B9C();
    PtrArray<Rail>* func_00582250();
    bool notReady();
    Rail* find(int);
};
extern RailManager* data_0070C8E0;
bool RailManager::notReady() {
    bool ready = func_00581B9C();
    return !ready;
}
inline Rail* RailManager::find(int i) {
    if (notReady()) return 0;
    return func_00582250()->at(i);
}
Point* pointAt(Rail* rail, int i) {
    return rail->points.data ? rail->points.at(i) : 0;
}
struct Match : ActorBase {
    char prefix[0x2cc - 4];
    unsigned id;
    char gap[0x350 - 0x2d0];
    Point** point;
    static const TypeInfo* getRuntimeTypeInfoStatic() {
        static const sead::RuntimeTypeInfo::Derive<ActorBase> info;
        return &info;
    }
    virtual bool check(const TypeInfo* type) const {
        return type == getRuntimeTypeInfoStatic() || ActorBase::check(type);
    }
};
template<class T> inline bool compatible(ActorBase* p) {
    const TypeInfo* ti = T::getRuntimeTypeInfoStatic();
    return p && p->check(ti);
}
template<class T> inline T* castTo(ActorBase* p) {
    if (!compatible<T>(p)) p = 0;
    return static_cast<T*>(p);
}
struct Registry { char prefix[0x3dbc0]; ActorBase** begin; char gap[4]; ActorBase** end; };
extern Registry* data_00706E20;
extern const unsigned ro_006932C0;
extern "C" ActorBase** func_005841A8(Registry*, unsigned, ActorBase**);
struct Self { char pad[0x7c]; unsigned id; };
Rail* getRail(int i) {
    RailManager* mgr = data_0070C8E0;
    return mgr->find(i);
}
extern "C" void func_004ED18C(Self* self, int index) {
    Rail* rail = getRail(index);
    if (rail) {
        Point* first = pointAt(rail, 0);
        Registry* reg = data_00706E20;
        unsigned key = ro_006932C0;
        ActorBase** begin = func_005841A8(reg, key, reg->begin);
        for (ActorBase** it = begin;
             it != data_00706E20->end;
             it = func_005841A8(data_00706E20, ro_006932C0, it + 1)) {
            Match* a = castTo<Match>(*it);
            if (*a->point == first) {
                self->id = a->id;
                return;
            }
        }
    }
    self->id = 0;
}
