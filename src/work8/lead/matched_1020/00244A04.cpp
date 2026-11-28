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

    virtual void slot00();
    virtual void slot04();
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;

    static const TypeInfo* getRuntimeTypeInfoStatic();

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo*);

};



struct RuntimeTarget : RuntimeBase {
    char pad04[0x7c - 4];
    unsigned char busy;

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




struct FlagStore;
struct PlayerManager { char pad00[0x44]; RuntimeBase* player; };
struct Sequence {};
struct Actor {
    char pad000[0x2d7];
    unsigned char disabled;
    char pad2d8[0x98c - 0x2d8];
    Sequence sequence;
};
extern FlagStore* data_0070C8E0;
extern PlayerManager* data_0070B728;
extern "C" void func_004BC61C(Actor*);
extern "C" bool func_005822A0(FlagStore*, unsigned, int);
extern "C" void func_002FD11C(RuntimeTarget*, int);
extern "C" void func_0036720C(Sequence*, short, short, short, int, int, bool);
extern "C" void func_00244A04(Actor* self)
{
    if (self->disabled)
        return;
    func_004BC61C(self);
    if (!func_005822A0(data_0070C8E0, 0xfb, 4) || func_005822A0(data_0070C8E0, 0x136, 4))
        return;
    RuntimeBase* player = data_0070B728->player;
    if (!isDerivedFrom<RuntimeTarget>(player))
        player = 0;
    RuntimeTarget* target = static_cast<RuntimeTarget*>(player);
    if (target && !target->busy) {
        func_002FD11C(target, 1);
        func_0036720C(&self->sequence, 1, 30, 60, 0, 3, true);
    }
}
