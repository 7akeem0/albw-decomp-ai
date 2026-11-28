// The static type-info definitions use the project's clean sead_rtti.h model.

namespace sead {

namespace RuntimeTypeInfo {

struct Interface {

    virtual bool isDerived(const Interface* requested) const = 0;

};



template<class Parent>

struct Derive : Interface {

    Derive() : Interface() {}

    virtual bool isDerived(const Interface* requested) const {

        if (requested == this)

            return true;

        return Parent::getRuntimeTypeInfoStatic()->isDerived(requested);

    }

};

}

}



typedef sead::RuntimeTypeInfo::Interface TypeInfo;



struct RuntimeBase {

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;

    static const TypeInfo* getRuntimeTypeInfoStatic();

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo*);

};



struct RuntimeTarget : RuntimeBase {
    char pad004[0x2e0 - 4];
    unsigned flags;

    static const TypeInfo* getRuntimeTypeInfoStatic() {

        static const sead::RuntimeTypeInfo::Derive<RuntimeBase> info;

        return &info;

    }



    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* requested) const {

        return requested == getRuntimeTypeInfoStatic() ||

               RuntimeBase::checkDerivedRuntimeTypeInfoStatic(requested);

    }

};



template<class Target>

static bool isDerivedFrom(const RuntimeBase* object) {

    const TypeInfo* info = Target::getRuntimeTypeInfoStatic();

    return object && object->checkDerivedRuntimeTypeInfo(info);

}



struct Registry {};
struct World { char pad000[0x3dbbc]; Registry actors; };
extern World* data_00706E20;
extern "C" RuntimeBase* func_0052FBA0(Registry*, unsigned);
struct Timer {

    unsigned current, maximum;

    float rate;

    void start(unsigned n, unsigned elapsed = 0) {

        maximum = n;

        rate = n ? 1.0f / n : 0.0f;

        current = elapsed;

    }

};

struct AttachmentState {
    char prefix[0xb9c - 0xb00];
    unsigned handle;
    char padba0[0xbee - 0xba0];
    unsigned char enabled;
};
struct Actor {
    char pad000[0x38];
    unsigned short mode;
    char pad03a[0x984 - 0x3a];
    int state;
    char pad988[0x9c8 - 0x988];
    Timer timer;
    char pad9d4[0xb00 - 0x9d4];
    AttachmentState attachment;
};
extern "C" bool func_00588BF0(Actor*, int);
extern "C" void func_0060F368(Actor*);
extern "C" void func_001804D4(Actor* self)
{
    const unsigned handle = self->attachment.handle;
    AttachmentState& state = self->attachment;
    if (handle) {
        RuntimeBase* obj = func_0052FBA0(&data_00706E20->actors, handle);
        if (obj) {
            RuntimeTarget* target = isDerivedFrom<RuntimeTarget>(obj) ? static_cast<RuntimeTarget*>(obj) : 0;
            target->flags &= ~2u;
        }
        self->attachment.handle = 0;
    }
    if (self->mode)
        self->state = func_00588BF0(self, 1) && state.enabled ? 5 : 0;
    self->timer.start(30);
    func_0060F368(self);
}
