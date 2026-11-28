#include "sead_rtti.h"
// Slot-zero tests in the game walk through Actor's type-info object to the root.
struct RuntimeObject { SEAD_RTTI_BASE(RuntimeObject) };
struct Actor : RuntimeObject { SEAD_RTTI_OVERRIDE(Actor, RuntimeObject) };
struct Enemy : Actor { SEAD_RTTI_OVERRIDE(Enemy, Actor) };
struct PartnerEnemy : Enemy { SEAD_RTTI_OVERRIDE(PartnerEnemy, Enemy) };

struct ActorManager {};
struct Game {
    char prefix[0x3dbbc];
    ActorManager actors;
};
extern "C" Game* data_00706E20;
extern "C" Actor* func_0052FBA0(ActorManager*, unsigned handle);

template<class T, class Base> inline bool isActorType(const Base* actor) {
    const sead::RuntimeTypeInfo::Interface* info = T::getRuntimeTypeInfoStatic();
    return actor && actor->checkDerivedRuntimeTypeInfo(info);
}

template<class T, class Base> inline T* castActor(Base* actor) {
    return isActorType<T>(actor) ? static_cast<T*>(actor) : 0;
}

struct Flags {
    unsigned value;
    void set(unsigned mask) { value |= mask; }
};

struct EnemyController : Enemy {
    char prefix[0x59c - sizeof(Enemy)];
    Flags flags;
    char beforeHandle[0x8e0 - 0x5a0];
    unsigned handle;
    void func_00125828();
};
extern "C" void func_004F8638(EnemyController*, int);
extern "C" void func_002A9934(PartnerEnemy*);

void EnemyController::func_00125828() {
    func_004F8638(this, -1);
    Actor* actor = func_0052FBA0(&data_00706E20->actors, handle);
    if (actor) {
        PartnerEnemy* selected = castActor<PartnerEnemy>(actor);
        if (selected) func_002A9934(selected);
    }
}
