#ifndef ASTRA_ANIMATOR_H
#define ASTRA_ANIMATOR_H
#include "../round9/strings.h"
#include "../frame_playback.h"
#include "../anim_request_decl.h"

#include "../allocation.h"

struct Heap;
void* operator new[](unsigned, Heap*, int) throw();

struct ModelPart;
struct AnimResource;
inline ClipChannel_00371554::ClipChannel_00371554() : clip(0) {}
struct AnimModel { unsigned char prefix[0x1c8]; AnimResource* resources[3]; };
struct Layer_00270A2C {
    int id;
    ClipChannel_00371554 channel;
    unsigned unknown20;
    signed char slot;
    unsigned char state25;
    signed char dirty;
    unsigned char unknown27;
    Layer_00270A2C();
    void setFrame(float value) {
        if (channel.playback.frame != value) {
            channel.playback.frame = value;
            dirty = 1;
        }
    }
};
struct LayerList {
    int count, capacity;
    Layer_00270A2C* data;
};
struct Work_00169A28 { unsigned words[5]; Work_00169A28(); };
struct Animator_0016A2FC {
    int type, clipCount;
    Clip** clips;
    LayerList current, previous;
    FixedBuf<AnimEntry, 3> pending;
    unsigned requestArg;
    unsigned char requestFlag;
    unsigned value80;
    unsigned char flag84, flag85;
    float value88, value8c;
    int workCount;
    Work_00169A28* work;
    unsigned value98, value9c, valuea0, valuea4;
    Layer_00270A2C& operator[](int i) {
        if (unsigned(i) < unsigned(current.count))
            return current.data[i];
        return current.data[0];
    }
    void func_00169608(unsigned slot, const SafeText_006F5980&, AnimResource*);
    void func_00169688(unsigned slot, const SafeText_006F5980&, AnimResource*);
    void func_0016A02C(int, int, void*);
    void func_0016898C(const AnimReq&);
    void func_001692F8(const AnimReq&);
    void func_00168D60(float start, float rate);
    void func_00169A80();
    void func_00168E9C(ModelPart*, int);
    void func_00133870(unsigned slot, ModelPart*);
    Animator_0016A2FC(int, const SafeText_006F5980&, int);
};
typedef Animator_0016A2FC Animator;
extern SafeText_006F5980 data_00725974;
extern "C" void func_00169608(Animator*, int, const SafeText_006F5980&, AnimResource*);
extern "C" void func_00169688(Animator*, int, const SafeText_006F5980&, AnimResource*);
extern "C" void func_0016A02C(Animator*, int, int, void*);
extern "C" void func_0016898C(Animator*, const AnimReq&);
extern "C" void func_00168E9C(Animator*, ModelPart*, int);
#endif
