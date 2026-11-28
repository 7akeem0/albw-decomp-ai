#include "../../consult_w4/tools3/astra/frame_playback.h"
#include "../../consult_w4/tools3/astra/round11/vector3.h"

struct StateMachine;
struct ActionActor { unsigned char prefix[0x61c]; StateMachine* state; };
struct ActionParameters;
struct Action_002D5C70 {
    virtual bool checkType(const void*) const;
    virtual const void* getType() const;
    virtual ~Action_002D5C70();
    unsigned char prefix[0x28 - 4];
    ActionActor* actor;
    unsigned char remaining[0x70 - 0x2c];
    Action_002D5C70(const ActionParameters&);
};
struct ActionHandle_002E1BB4 {
    unsigned value;
    unsigned short group, index;
    ActionHandle_002E1BB4(unsigned short);
};
struct ActionModel;
struct ActionResource;
struct ActionVectorPair {
    Vec3 first, second;
    ActionVectorPair() : first(0.0f, 0.0f, 0.0f), second(0.0f, 0.0f, 0.0f) {}
};
struct ActionClip {
    Clip* clip;
    FramePlayback playback;
};

struct ModelAction_006E895C : Action_002D5C70 {
    virtual bool checkType(const void*) const;
    virtual ~ModelAction_006E895C();
    ActionVectorPair vectors70;
    unsigned char f88;
    bool f89;
    unsigned char f8a;
    bool f8b, f8c;
    StateMachine* state;
    ActionModel* model;
    ActionResource* resource;
    ActionClip channel;
    unsigned char fb8, fb9, fba, fbb;
    unsigned fieldbc;
    Vec3 vectorc0;
    Vec3 vectorcc;
    unsigned fieldd8, fielddc;
    unsigned char fe0, fe1, fe2, unknowne3, fe4;
    unsigned fielde8;
    unsigned char fec;
    unsigned short fieldee;
    ActionHandle_002E1BB4 handle;
    ModelAction_006E895C(const ActionParameters&);
};

ModelAction_006E895C::ModelAction_006E895C(const ActionParameters& arg)
    : Action_002D5C70(arg),
      f88(0), f89(false), f8a(0), f8b(false), f8c(false), state(actor->state),
      model(0), resource(0), fb8(0), fb9(0), fba(0), fbb(1), fieldbc(0),
      vectorc0(0.0f, 0.0f, 0.0f), vectorcc(0.0f, 0.0f, 0.0f), fieldd8(0), fielddc(0),
      fe0(0), fe1(0), fe2(0), fe4(0), fielde8(0), fec(0), fieldee(0), handle(0) {}
