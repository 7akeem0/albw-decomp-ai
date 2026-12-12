#include "sead_rtti.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

template <class D, class T> inline bool IsDerivedFrom(const T* object)
{
    const sead::RuntimeTypeInfo::Interface* type = D::getRuntimeTypeInfoStatic();
    return object != 0 && object->checkDerivedRuntimeTypeInfo(type);
}

template <class D, class T> inline D* DynamicCast(T* object)
{
    if (IsDerivedFrom<D, T>(object))
        return static_cast<D*>(object);
    return 0;
}

struct Base { SEAD_RTTI_BASE(Base) };
struct SafeStr { const void* vt; const char* mStr; bool isEmpty() const { return mStr[0] == 0; } };
struct X2C0;
struct Actor : Base { u8 pad[0x2c0 - 4]; X2C0* m2C0; };
struct A : Actor { SEAD_RTTI_OVERRIDE(A, Actor) };
struct Second : Actor { SEAD_RTTI_OVERRIDE(Second, Actor) };
struct Third : Actor { SEAD_RTTI_OVERRIDE(Third, Actor) };

struct ActorRegistry {
    u8 reserved[0x3dbc0];
    Actor** begin;
    Actor** capacity;
    Actor** end;
};

struct Class_006F59C0;

extern "C" {
    extern ActorRegistry* data_00706E20;
    extern const s32 ro_006935CC, ro_006935D8, ro_006935D0, ro_006935EC, ro_006935F4;
    bool func_00691884(X2C0*, const SafeStr&);
    int func_00588BE4(Actor*);
    void func_004D1884(A*, u32);
    void func_004CEAC0(Second*, u32);
    void func_004D2D24(Third*, u32);
}

extern "C" void func_004B262C(Class_006F59C0*, const SafeStr& name, u32 value)
{
    if (!data_00706E20) {
        return;
    } else {
        Actor** it = data_00706E20->begin;
        Actor** end = data_00706E20->end;
        if (it == end)
            return;

        do {
            Actor* actor = *it;
            if (!actor || !actor->m2C0 || !func_00691884(actor->m2C0, name))
                continue;

            if (func_00588BE4(*it) == ro_006935CC || func_00588BE4(*it) == ro_006935D8) {
                if (A* match = DynamicCast<A>(*it))
                    func_004D1884(match, value);
                return;
            }

            const s32 actorId = func_00588BE4(*it);
            if (actorId == ro_006935D0) {
                if (Second* match = DynamicCast<Second>(*it))
                    func_004CEAC0(match, value);
                return;
            } else {
                if (func_00588BE4(*it) == ro_006935EC || func_00588BE4(*it) == ro_006935F4) {
                    Third* match = DynamicCast<Third>(*it);
                    if (match == 0) {
                        break;
                    } else {
                        return func_004D2D24(match, value);
                    }
                }
            }
        } while (++it != end);
    }
}
