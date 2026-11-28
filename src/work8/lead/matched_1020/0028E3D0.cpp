#include "sead_rtti.h"
struct Entity {
    SEAD_RTTI_BASE(Entity)
};
struct Attachment : Entity {
    SEAD_RTTI_OVERRIDE(Attachment, Entity)
};
static bool isAttachment(Entity* candidate) {
    const sead::RuntimeTypeInfo::Interface* type = Attachment::getRuntimeTypeInfoStatic();
    return candidate && candidate->checkDerivedRuntimeTypeInfo(type);
}
static Attachment* checked(Entity* candidate) {
    if (isAttachment(candidate)) return static_cast<Attachment*>(candidate);
    return 0;
}
struct Actor {
    char beforeAttachment[0x644];
    Entity* attachment;
};
struct Init { Actor* actor; float scale; };
struct Base_ct002D5C70 {
    virtual ~Base_ct002D5C70();
    Base_ct002D5C70(const Init&);
    char pad[0x28-4];
    Actor* actor;
    char rest[0x70-0x2c];
};
struct Motion_006DA42C : Base_ct002D5C70 {
    Attachment* attachment;
    bool active;
    float x, y, z;
    Motion_006DA42C(const Init&);
};
Motion_006DA42C::Motion_006DA42C(const Init& init)
    : Base_ct002D5C70(init), attachment(checked(actor->attachment)) {
    active = false; x = 0; y = 0; z = 0;
}
