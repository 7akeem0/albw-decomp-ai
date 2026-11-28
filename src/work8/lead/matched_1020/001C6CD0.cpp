struct Effect {
    char pad[0x1c];
    unsigned id;
};
struct Handle {
    Effect* effect;
    unsigned id;
};
struct Animation;
extern "C" Handle func_004A1B9C(Animation*, const char*);
extern "C" void func_00110848(Effect*);
struct Info_vt006F5D54;
struct Actor {
    virtual bool isDerived(const Info_vt006F5D54*) const;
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
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void func_001C6CD0();
    char pad[0x344 - 4];
    Animation* animation;
    char gap[0x448 - 0x348];
    Handle handle;
    void start(const char* name);
};
void Actor::start(const char* name) {
    Handle& out = handle;
    if (animation) {
        Effect* e = out.effect;
        if (e) {
            unsigned current = e->id;
            unsigned expected = out.id;
            if (current == expected)
                func_00110848(e);
        }
        out = func_004A1B9C(animation, name);
    } else {
        out.effect = 0;
        out.id = 0;
    }
}
struct Info_vt006F5D54 {
    virtual bool isDerived(const Info_vt006F5D54*) const;
};
struct Object {
    virtual bool isDerived(const Info_vt006F5D54*) const;
};
struct World {
    char pad[0x3dbc0];
    unsigned group;
};
extern "C" World* data_00706E20;
extern "C" unsigned data_0070C3C8;
extern "C" Object** func_005841A8(World*, unsigned, unsigned);
struct Target;
extern "C" int func_00391558(Target*);
struct Target : Object {
    static const Info_vt006F5D54* typeInfo() {
        static Info_vt006F5D54 type;
        return &type;
    }
};
static bool isDerived(Object* obj) {
    const Info_vt006F5D54* type = Target::typeInfo();
    return obj && obj->isDerived(type);
}
static Target* cast(Object* obj) {
    if (isDerived(obj))
        return static_cast<Target*>(obj);
    return 0;
}
void Actor::func_001C6CD0() {
    start("Land");
    World* world = data_00706E20;
    unsigned id = data_0070C3C8;
    Target* object = cast(*func_005841A8(world, id, world->group));
    if (object)
        func_00391558(object);
}
