#ifndef ASTRA_ANIMATOR_H
#define ASTRA_ANIMATOR_H
#ifndef ASTRA_STRINGS_H
#define ASTRA_STRINGS_H
extern "C" void func_0010E3C4(void*, const void*, unsigned);
struct SafeText_006F5980 {
    virtual ~SafeText_006F5980() {}
    virtual void assure() const;
    const char* text;

    SafeText_006F5980(const char* const& value) : text(value) {}
    const char* cstr() const { assure(); return text; }
    bool func_006916F0(const SafeText_006F5980& pattern) const;
    int length() const { return boundedLength(cstr()); }
    static int boundedLength(const char* p) {
        int n = 0;
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000) return 0;
        return n;
    }
};

struct Buffered_006F7080 : SafeText_006F5980 {
    virtual ~Buffered_006F7080() {}
    virtual void assure() const {
        writable()[capacity - 1] = 0;
    }
    int capacity;
    Buffered_006F7080(char* storage, int size) : SafeText_006F5980(storage), capacity(size) {
        if (capacity <= 0) {
            text = 0;
            capacity = 0;
        } else {
            writable()[capacity - 1] = 0;
        }
    }
    char* writable() const { return const_cast<char*>(text); }
    int func_00689928(const SafeText_006F5980& source, int count);
    static void moveChars(char* dest, const char* source, int length) {
        func_0010E3C4(dest, source, length);
    }
    int copy(const SafeText_006F5980& src, int length = -1) {
        char* dest = const_cast<char*>(text);
        if (length < 0) length = src.length();
        if (capacity <= length) length = capacity - 1;
        moveChars(dest, src.cstr(), length);
        dest[length] = 0;
        return length;
    }
};

struct WideText_006F5994 {
    virtual ~WideText_006F5994() {}
    virtual void assure() const;
    const unsigned short* text;

    WideText_006F5994(const unsigned short* value) : text(value) {}
    const unsigned short* cstr() const { assure(); return text; }
    int length() const { return boundedLength(cstr()); }
    static int boundedLength(const unsigned short* p) {
        int n = 0;
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000) return 0;
        return n;
    }
};

struct WideBuffer : WideText_006F5994 {
    virtual void assure() const;
    int capacity;
    WideBuffer(unsigned short* storage, int size) : WideText_006F5994(storage), capacity(size) {
        if (size <= 0) {
            text = 0;
            capacity = 0;
            return;
        }
        writable()[capacity - 1] = 0;
    }
    unsigned short* writable() const { return const_cast<unsigned short*>(text); }
    static void moveChars(unsigned short* dest, const unsigned short* source, int length) {
        func_0010E3C4(dest, source, length * sizeof(unsigned short));
    }
    int copy(const WideText_006F5994& src, int length = -1) {
        unsigned short* dest = const_cast<unsigned short*>(text);
        if (length < 0) length = src.length();
        if (capacity <= length) length = capacity - 1;
        moveChars(dest, src.cstr(), length);
        dest[length] = 0;
        return length;
    }
};
#endif
#ifndef ASTRA_FRAME_PLAYBACK_H
#define ASTRA_FRAME_PLAYBACK_H

struct FramePlayback {
    float frame, previousFrame, rate, endFrame;
    unsigned state;
    unsigned char mode;

    FramePlayback() : frame(0.0f), previousFrame(0.0f), rate(1.0f), endFrame(0.0f),
                      state(0), mode(0) {}
};

struct Clip;
struct ClipChannel_00371554 {
    Clip* clip;
    FramePlayback playback;
    ClipChannel_00371554();
};

#endif
#ifndef ASTRA_ANIM_REQUEST_DECL_H
#define ASTRA_ANIM_REQUEST_DECL_H
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef int s32; typedef float f32;
struct Slot { u8 v; u8 a; u16 b; };
struct AnimEntry {
    u32 mId; f32 mStart, mRate, mEnd, mWeight; Slot mSlot;
    AnimEntry() {}
    AnimEntry(u32 id, u8 slot = 0xff) { mSlot.v = slot; mId = id; mStart = 0.0f; mRate = 1.0f; mEnd = -1.0f; mWeight = 1.0f; }
};
struct BufImpl {
    s32 mNum; s32 mMax; void* mData;
    BufImpl(s32 max, void* buf) : mNum(0), mMax(max), mData(0) { if (buf) mData = buf; }
};
template <class T> struct BufBase : BufImpl {
    BufBase(s32 max, T* buf) : BufImpl(max, buf) {}
    void push(const T& e) { if (mNum < mMax) { static_cast<T*>(mData)[mNum++] = e; } }
};
template <class T, int N> struct FixedBuf : BufBase<T> {
    T mBuf[N];
    FixedBuf() : BufBase<T>(N, mBuf) {}
};
struct AnimReq : FixedBuf<AnimEntry, 3> {
    u32 mArg; u8 mFlag;
    AnimReq(u32 id, u32 arg, bool flag);
};

#endif

#ifndef ASTRA_ALLOCATION_H
#define ASTRA_ALLOCATION_H

struct NoThrowTag { unsigned : 32; NoThrowTag() {} };
void* operator new(unsigned, NoThrowTag) throw();
void* operator new[](unsigned, NoThrowTag) throw();

#endif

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
#ifndef ASTRA_MOTION_ACTOR_H
#define ASTRA_MOTION_ACTOR_H
#ifndef ASTRA_VECTOR3_H
#define ASTRA_VECTOR3_H

struct Vec3 {
    float x, y, z;
    Vec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};

#endif

struct RandomSource { float func_0051CD84(float range); };

struct MotionEffectState {
    unsigned char prefix[0x22];
    unsigned char active;
    unsigned char gap23[0x30 - 0x23];
    unsigned short value30;
};

struct MotionActorBase {
    unsigned char prefix[0x3dc];
    Vec3 velocity;

    void stopXZ();
    RandomSource* func_0058A7D4();
    void func_004FABDC(int, int, unsigned);
};

inline void MotionActorBase::stopXZ() {
    velocity.x = 0.0f;
    velocity.z = 0.0f;
}

struct MotionTimer {
    unsigned current, maximum;
    float rate;
    void start(unsigned duration, unsigned elapsed = 0) {
        maximum = duration;
        if (duration) rate = 1.0f / duration;
        else rate = 0.0f;
        current = elapsed;
    }
};
#endif

struct ActionEffect { void func_00151148(bool); };
struct MotionActor : MotionActorBase {
    unsigned char gap3e8[0x4b0 - 0x3e8];
    Animator* animator;
    unsigned char gap4b4[0x520 - 0x4b4];
    ActionEffect* effect;
    void func_0051402C();
};

void MotionActor::func_0051402C() {
    effect->func_00151148(true);
    stopXZ();
    velocity.y = 0.5f;
    animator->func_0016898C(AnimReq(2, 6, false));
}
