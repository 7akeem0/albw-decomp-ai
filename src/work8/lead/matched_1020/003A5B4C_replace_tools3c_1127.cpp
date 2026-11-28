#ifndef ASTRA_PLAYER_EFFECT_H
#define ASTRA_PLAYER_EFFECT_H
#ifndef ASTRA_ANIMATOR_H
#define ASTRA_ANIMATOR_H
#ifndef ASTRA_STRINGS_H
#define ASTRA_STRINGS_H
extern "C" void func_0010E3C4(void*, const void*, unsigned);
struct SafeText_006F5980 {
    virtual ~SafeText_006F5980() {}
    virtual void assure() const;
    const char* text;

    SafeText_006F5980(const char* value) : text(value) {}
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
    virtual void assure() const;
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

struct WideString_006F5994 {
    virtual ~WideString_006F5994() {}
    virtual void assure() const;
    const unsigned short* text;

    WideString_006F5994(const unsigned short* value) : text(value) {}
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

struct WideBuffer : WideString_006F5994 {
    virtual void assure() const;
    int capacity;
    WideBuffer(unsigned short* storage, int size) : WideString_006F5994(storage), capacity(size) {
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
    int copy(const WideString_006F5994& src, int length = -1) {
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

struct ModelSource;
struct ModelInstance { void func_004CEA18(int, int); };
struct Player {
    unsigned char prefix[0x4c];
    ModelSource* tornadoSource;
    unsigned char gap50[0x60 - 0x50];
    ModelSource* bottleSource;
    unsigned char gap64[0x424 - 0x64];
    AnimResource* animations;
};
struct PlayerService { unsigned char prefix[0x10]; Player* player; };
extern PlayerService* data_00711010;
extern const unsigned ro_006930E0;
struct EffectResource { unsigned char prefix[0x1ec]; AnimResource* animations; };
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


#endif

struct TornadoEffect : PlayerEffect { void func_003A5B4C(); };

void TornadoEffect::func_003A5B4C() {
    Player* player = data_00711010->player;
    func_0019B04C(ro_006930E0);

    animator = new ((NoThrowTag())) Animator(1, data_00725974, 1);
    AnimResource* animations = player->animations;
    animator->func_00169688(0, "Tornado_Attack", animations);
    animator->func_0016A02C(-1, -1, 0);
    animator->func_0016898C(AnimReq(0, 10, false));

    ModelRequest_002C2C9C request(player->tornadoSource);
    request.enabled = 1;
    request.flags |= 1;
    model = request.func_002C2D00();
    func_002D42E8();
}
