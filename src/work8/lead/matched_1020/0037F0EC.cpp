#include "../../typed2/p1/matched/include/vec3.h"
struct SoundName_vt006F5980 {
    virtual ~SoundName_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    SoundName_vt006F5980(const char* str) : text(str) {}
};
struct En;
typedef En Actor;
struct EffectHandle { void* effect; unsigned id; };
extern bool func_005811E8(const EffectHandle*);
extern "C" void func_00150CD0(Actor*, const SoundName_vt006F5980&, const Vec3*, int, int);
extern void func_004F68AC(En*, int);
struct En {
    char pad00[0xa90]; Vec3 muzzle;
    char pada9c[0xa0]; EffectHandle fire;
    char padb44[8]; EffectHandle cooldown;
    void stop(int kind);
};
void En::stop(int kind) {
    if (func_005811E8(&fire)) {
        func_00150CD0(this, SoundName_vt006F5980("SE_IronSoldier_FIRE"), &muzzle, 0, 0);
    } else if (func_005811E8(&cooldown)) {
        func_00150CD0(this, SoundName_vt006F5980("SE_IronSoldier_FIRE_OFF"), &muzzle, 0, 0);
    }
    func_004F68AC(this, kind);
}
