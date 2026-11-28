#include "sead_rtti.h"
typedef sead::RuntimeTypeInfo::Interface TypeInfo;
struct Actor { SEAD_RTTI_BASE(Actor) };
struct BranchA : Actor { SEAD_RTTI_OVERRIDE(BranchA,Actor) };
struct ActorA : BranchA {
    SEAD_RTTI_OVERRIDE(ActorA,BranchA)
    void func_00163D8C();
};
struct BranchB : Actor { SEAD_RTTI_OVERRIDE(BranchB,Actor) };
struct ActorB : BranchB {
    SEAD_RTTI_OVERRIDE(ActorB,BranchB)
    void func_001B083C();
};
template<class T> inline bool isType(const Actor* actor) {
    const TypeInfo* info = T::getRuntimeTypeInfoStatic();
    return actor && actor->checkDerivedRuntimeTypeInfo(info);
}
template<class T> inline T* cast(Actor* actor) { return isType<T>(actor) ? static_cast<T*>(actor) : 0; }
struct ActorMgr { Actor* func_0052FBA0(unsigned); };
struct World { char pad[0x3dbbc]; ActorMgr actors; };
extern World* data_00706E20;
struct Controller {
    char pad[0x4a0];
    signed char state;
    char pad4a1[0x520-0x4a1];
    unsigned handle;
    void func_0018ECE8(int,int);
    bool func_0018D3E4();
};
bool Controller::func_0018D3E4() {
    if (state != 0 && state != 1) {
        if (state != 7) return false;
        Actor* a = data_00706E20->actors.func_0052FBA0(handle);
        if (a) {
            if (ActorA* first = cast<ActorA>(a)) first->func_00163D8C();
            else if (ActorB* second = cast<ActorB>(a)) second->func_001B083C();
        }
    }
    func_0018ECE8(1,0);
    return true;
}
