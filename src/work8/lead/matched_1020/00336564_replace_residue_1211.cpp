#include "../../consult_w4/tools3/fable_near/alt/00336564_setter_request.h"
#include "../../consult_w4/tools3/astra/round12/request_ctor.inc"
#include "../../consult_w4/tools3/astra/strings.h"

struct ModelPart;
struct AnimResource;

struct RequestLayer {
    unsigned char prefix[8];
    float frame, previousFrame, rate;
    unsigned char gap14[0x26 - 0x14];
    signed char dirty;
    unsigned char tail;
};

struct Animator_0016A2FC {
    unsigned char prefix[0xc];
    int count, capacity;
    RequestLayer* layers;
    unsigned char remaining[0xa8 - 0x18];
    RequestLayer& operator[](int index) {
        if (unsigned(index) < unsigned(count)) return layers[index];
        return layers[0];
    }
    void func_0016898C(const AnimReq&);
    void func_00169608(unsigned, const SafeText_006F5980&, AnimResource*);
    void func_0016A02C(int, int, void*);
    void func_00168E9C(ModelPart*, int);
};
typedef Animator_0016A2FC Animator;

struct Actor {
    unsigned char prefix[0x438];
    AnimResource* resource;
    unsigned field43c;
    ModelPart* modelPart;
    Animator* func_0014E904(int, bool);
    void func_00336564(Animator*& output, const SafeText_006F5980& name);
};
void Actor::func_00336564(Animator*& output, const SafeText_006F5980& name) {
    output = func_0014E904(1, false);
    output->func_00169608(0, name, resource);
    output->func_0016A02C(-1, -1, 0);
    output->func_0016898C(AnimReq(0, 0, false));
    (*output)[0].rate = 0.0f;
    output->func_00168E9C(modelPart, 0);
}
