typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

namespace eng {
template <typename T> struct SafeStringBase_006F5980 {
    SafeStringBase_006F5980(const T* s) : str(s) {}
    virtual ~SafeStringBase_006F5980() {}
    virtual void terminate_() const {}
    const T* str;
};
typedef SafeStringBase_006F5980<char> SafeString;
}

struct SEHandle;

extern "C" {
void func_0010A464(SEHandle*);
void func_0025B84C(SEHandle*);
bool func_00539200(SEHandle*);
void func_0025B838(SEHandle*, f32, s32);
}

struct SEHandle {
    SEHandle() { func_0010A464(this); }
    ~SEHandle() { func_0025B84C(this); }
    bool isValid() { return func_00539200(this); }
    void setVolume(f32 v, s32 a) { func_0025B838(this, v, a); }
    void func_0025B824(f32 pitch);
    u8 buf[0x60];
};

struct Vec3 {
    f32 x, y, z;
};

struct Arrow {
    char reserved[0x2c];
    s16 variant;
    char reserved2e[0x3dc - 0x2e];
    Vec3 velocity;
    int heading;

    void launch();
};

extern "C" {
float func_004D80A4(Vec3*, int, float);
void func_00150A84(Arrow*, const eng::SafeString&, SEHandle*);
}

inline void Arrow::launch()
{
    s16 style = variant;
    if (style == 0 || style == 4) {
        func_004D80A4(&velocity, heading, 0.030000001f);
        velocity.y = 0.0f;
    }

    SEHandle sound;
    func_00150A84(this, eng::SafeString("SE_Arrow_FLY"), &sound);
    if (sound.isValid() && style != 0 && style != 4) {
        const float pitch = 1.1f;
        if (style == 1) {
            sound.setVolume(0.7f, 0);
            sound.func_0025B824(pitch);
            func_00150A84(this, eng::SafeString("SE_EN_AW_SHOT"), 0);
        } else {
            sound.setVolume(0.15f, 0);
            sound.func_0025B824(pitch);
            func_00150A84(this, eng::SafeString("SE_OBJ_AW_SHOT"), 0);
        }
    }
}

extern "C" void func_004E19C8(Arrow* self)
{
    self->launch();
}
