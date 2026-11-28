#include "sead_rtti.h"
typedef sead::RuntimeTypeInfo::Interface TypeInfo;
struct Object {
    virtual ~Object();
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo*);
    static const TypeInfo* getRuntimeTypeInfoStatic();
};
struct Selected : Object {
    SEAD_RTTI_OVERRIDE(Selected, Object)
};
template<class T> static bool isType(const Object* object)
{
    const TypeInfo* type = T::getRuntimeTypeInfoStatic();
    return object && object->checkDerivedRuntimeTypeInfo(type);
}
static Selected* asSelected(Object* object)
{
    if (isType<Selected>(object))
        return static_cast<Selected*>(object);
    return 0;
}
struct Definition;
struct Base_001712B4 {
    virtual void update();
    char reserved[0x8c - 4];
    Object* owner;
    char other[0xac - 0x90];
    Base_001712B4(Object*, Definition*);
};
struct Node_006C8B0C : Base_001712B4 {
    virtual void update();
    Selected* selected;
    Node_006C8B0C(Object* object, Definition* def)
        : Base_001712B4(object, def), selected(asSelected(owner)) {}
};
struct NoThrowTag { unsigned : 32; };
extern "C" void* func_0010BAB4(unsigned, NoThrowTag);
inline void* operator new(unsigned size, NoThrowTag tag) throw() { return func_0010BAB4(size, tag); }
extern "C" Node_006C8B0C* func_002C1490(Object* object, Definition* def)
{
    NoThrowTag policy;
    return new (policy) Node_006C8B0C(object, def);
}
