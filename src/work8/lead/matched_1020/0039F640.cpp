// Layouts reconstructed from the game code. Address suffixes identify link targets.
struct Model;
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

struct AnimationController {
    unsigned char unknown00[0xc];
    int count;
    int capacity;
    Track* tracks;

    Track& track(unsigned int index) {
        return index < static_cast<unsigned int>(count) ? tracks[index] : tracks[0];
    }

    void apply_0016898C(const AnimationRequest_002C11E8& request);
    void refresh_00169A80();
};

struct Model {
    void setEnabled_004CEA18(bool enabled, unsigned int index);
};

struct PlayerAction {
    unsigned char unknown00[4];
    Model* model;
    unsigned char unknown08[0x1c - 8];
    AnimationController* controller;

    void begin_0039F640();
};

void PlayerAction::begin_0039F640()
{
    model->setEnabled_004CEA18(true, 1);
    controller->apply_0016898C(AnimationRequest_002C11E8(0, 10, false));
    controller->track(0).rate = 0.0f;
    controller->track(0).setFrame(0.0f);
    controller->refresh_00169A80();
}
