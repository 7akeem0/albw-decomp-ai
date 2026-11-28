#ifndef AGENT4_CLS4_H
#define AGENT4_CLS4_H
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;

#include "sead_rtti.h"

struct HandleObj {
    virtual bool checkDerivedRuntimeTypeInfo(const sead::RuntimeTypeInfo::Interface* t) const;
};

template <typename T>
inline bool IsDerivedFrom(const HandleObj* obj) {
    const sead::RuntimeTypeInfo::Interface* ti = T::getRuntimeTypeInfoStatic();
    return obj != 0 && obj->checkDerivedRuntimeTypeInfo(ti);
}
template <typename T>
inline T* DynamicCast(HandleObj* obj) {
    if (IsDerivedFrom<T>(obj))
        return static_cast<T*>(obj);
    return 0;
}

#define TYPEINFO_ROOTN(CLS)     static const sead::RuntimeTypeInfo::Interface* getRuntimeTypeInfoStatic() {         static const sead::RuntimeTypeInfo::Root typeInfo;         return &typeInfo;     }
#define TYPEINFO_ROOT(CLS) \
    static const sead::RuntimeTypeInfo::Interface* getRuntimeTypeInfoStatic() { \
        static const sead::RuntimeTypeInfo::Root typeInfo; \
        return &typeInfo; \
    }

struct HandleMgr {};
HandleObj* func_0052FBA0(HandleMgr* mgr, u32 handle);

struct Game {
    char pad[0x3dbbc];
    HandleMgr handles;
};
extern Game* data_00706E20;

#endif

struct Target720 : public HandleObj {
    TYPEINFO_ROOT(Target720)
};

struct Msg {
    char pad[0x14];
    u32 m14;
    char pad18[0x28 - 0x18];
    u32 m28;
};

class Cls {
public:
    bool func_001DDA48(const Msg& msg);
    char pad[0x720];
    u32 m720;
};

bool Cls::func_001DDA48(const Msg& msg) {
    HandleObj* o = func_0052FBA0(&data_00706E20->handles, msg.m28);
    if (IsDerivedFrom<Target720>(o)) {
        m720 = msg.m14;
        return true;
    }
    return false;
}
