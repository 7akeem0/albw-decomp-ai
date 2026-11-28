typedef int s32;

namespace sead {
struct SafeString {
    SafeString(const char* s) : text(s) {}
    virtual void assureTerminationImpl_() const;
    const char* text;
};
}

struct Actor;

extern "C" void func_001509A4(Actor*, const sead::SafeString&, s32);

extern "C" void func_004F997C(Actor* self)
{
    func_001509A4(self, sead::SafeString("SE_EN_REFLECT_SWORD"), 0);
    func_001509A4(self, sead::SafeString("SE_EN_REFLECT_HAMMER"), 0);
    func_001509A4(self, sead::SafeString("SE_EN_REFLECT_NET"), 0);
}
