// Reconstructed with the project's clean shared/include/sead_rtti.h model.
namespace sead { namespace RuntimeTypeInfo {
struct Interface { virtual bool isDerived(const Interface*) const = 0; };
template<class Parent> struct Derive : Interface {
    Derive() : Interface() {}
    virtual bool isDerived(const Interface* requested) const {
        if (requested == this) return true;
        return Parent::getRuntimeTypeInfoStatic()->isDerived(requested);
    }
};
} }
typedef sead::RuntimeTypeInfo::Interface TypeInfo;
struct Actor {
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void setMode(int);
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void request(int, int);
    static const TypeInfo* getRuntimeTypeInfoStatic();
    char gap[0x3d0 - 4];
    struct Vec3 {
        float x,y,z;
        bool operator==(const Vec3& v) const { return x == v.x && y == v.y && z == v.z; }
        bool operator!=(const Vec3& v) const;
    } position;
};
bool Actor::Vec3::operator!=(const Vec3& v) const { return !(*this == v); }
struct Target : Actor {
    static const TypeInfo* getRuntimeTypeInfoStatic() {
        static const sead::RuntimeTypeInfo::Derive<Actor> info;
        return &info;
    }
};
struct Controller : Actor {
    char gap3dc[0x990 - 0x3dc]; unsigned frame;
    char gap994[0x9b4 - 0x994]; bool finished;
};
struct World {char prefix[0x3dbc0]; Actor** first;};
extern World* data_00706E20;
extern int data_0070E188;
extern "C" Actor** func_005841A8(World*, int, Actor**);
bool isTarget(Actor* object) {
    const TypeInfo* info = Target::getRuntimeTypeInfoStatic();
    return object && object->checkDerivedRuntimeTypeInfo(info);
}
Target* castTarget(Actor* object) {
    if (isTarget(object)) return static_cast<Target*>(object);
    return 0;
}
extern "C" bool func_004DA6E8(Controller* self) {
    if (self->frame == 0) {
        World* world = data_00706E20;
        int key = data_0070E188;
        Actor** it = func_005841A8(world, key, data_00706E20->first);
        Actor* object = *it;
        if (object) {
            Target* target = castTarget(object);
            if (target && target->position != self->position) (*it)->setMode(0);
        }
        self->request(0, 10);
    }
    if (++self->frame <= 10) return false;
    self->finished = true;
    return true;
}
