#include "../../consult_w4/tools3/astra/allocation.h"
#include "../../consult_w4/tools3/astra/round9/strings.h"

struct AnimationResource;
struct RequestEntry {
    unsigned int id;
    float parameters[4];
    unsigned int flags;
};

struct AnimationRequest_002C11E8 {
    int count;
    int capacity;
    RequestEntry* entries;
    RequestEntry storage[3];
    unsigned int option;
    bool flag;

    AnimationRequest_002C11E8(unsigned short id, unsigned int option, bool flag);
};

struct Track {
    unsigned int id;
    AnimationResource* resource;
    float frame;
    float previousFrame;
    float rate;
    unsigned char unknown14[0x26 - 0x14];
    bool dirty;

    void setFrame(float value) {
        if (frame != value) {
            frame = value;
            dirty = true;
        }
    }
};

struct Animator_0016A2FC {
    unsigned char prefix[0x0c];
    int count, capacity;
    Track* tracks;
    unsigned char remaining[0xa8 - 0x18];

    Track& track(unsigned int index) {
        return index < static_cast<unsigned int>(count) ? tracks[index] : tracks[0];
    }

    Animator_0016A2FC(int, const SafeText_006F5980&, int);
    void func_00169608(unsigned, const SafeText_006F5980&, AnimationResource*);
    void func_0016A02C(int, int, void*);
    void func_0016898C(const AnimationRequest_002C11E8&);
    void func_00169A80();
};
typedef Animator_0016A2FC Animator;
extern SafeText_006F5980 data_00725974;

struct ModelSource;
struct ModelInstance { void func_004CEA18(bool, unsigned); };
struct Player {
    unsigned char prefix[0x60];
    ModelSource* bottleSource;
};
struct PlayerService { unsigned char prefix[0x10]; Player* player; };
extern PlayerService* data_00711010;
extern const unsigned ro_006930E0;
struct EffectResource { unsigned char prefix[0x1ec]; AnimationResource* animations; };
extern "C" EffectResource* func_0019B04C(unsigned id);

struct ModelRequest_002C2C9C {
    SafeText_006F5980 modelName, resourceName;
    ModelSource* source;
    void* model;
    unsigned flags;
    unsigned char enabled;
    unsigned char remaining[0x3c - 0x1d];
    ModelRequest_002C2C9C(ModelSource*);
    ModelInstance* func_002C2D00();
};

struct PlayerEffect {
    unsigned field00;
    ModelInstance* model;
    unsigned char gap08[0x1c - 8];
    Animator* animator;
    void func_002D42E8();
};

struct BottleEffect : PlayerEffect {
    void createModel(Player* player);
    void func_0039F260();
};

inline void BottleEffect::createModel(Player* player) {
    ModelRequest_002C2C9C request(player->bottleSource);
    request.enabled = 1;
    request.flags |= 1;
    model = request.func_002C2D00();

    model->func_004CEA18(true, 1);
    animator->func_0016898C(AnimationRequest_002C11E8(0, 10, false));
    animator->track(0).rate = 0.0f;
    animator->track(0).setFrame(0.0f);
    animator->func_00169A80();
}

void BottleEffect::func_0039F260() {
    Player* player = data_00711010->player;
    EffectResource* resource = func_0019B04C(ro_006930E0);
    animator = new ((NoThrowTag())) Animator(1, data_00725974, 1);
    AnimationResource* animations = resource->animations;
    animator->func_00169608(0, "Bottle", animations);
    animator->func_0016A02C(-1, -1, 0);
    createModel(player);
    func_002D42E8();
}
