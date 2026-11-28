typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern u8 data_00715164;
extern f32 data_00715168;
extern f32 data_0071516C;
struct ScreenSize {
    u32 width;
    u32 height;
};

extern ScreenSize data_0072599C;

f32 func_0059163C(f32 value, u32 x, u32 y);
f32 func_005909A0(f32 value);
f32 func_00591804(f32 value);

struct Mat4 {
    f32 value[4][4];
};

struct Projection_006F4F18 {
    Projection_006F4F18()
        : dirty(true)
        , deviceDirty(true)
        , posture(data_00715164)
        , zScale(data_00715168)
        , zOffset(data_0071516C)
    {
    }

    virtual ~Projection_006F4F18();
    virtual u32 kind() const = 0;

    bool dirty;
    bool deviceDirty;
    Mat4 view;
    Mat4 deviceView;
    u8 posture;
    f32 zScale;
    f32 zOffset;
};

struct PerspectiveProjection_006F6FF4 : Projection_006F4F18 {
    PerspectiveProjection_006F6FF4(f32 a, f32 b, f32 fieldOfView, f32 aspect);
    virtual ~PerspectiveProjection_006F6FF4();
    virtual u32 kind() const;

    f32 m94;
    f32 m98;
    f32 m9c;
    f32 ma0;
    f32 ma4;
    f32 ma8;
    f32 maC;
    ScreenSize canvas;
};

PerspectiveProjection_006F6FF4::PerspectiveProjection_006F6FF4(
    f32 a, f32 b, f32 fieldOfView, f32 aspect)
{
    maC = aspect;
    m94 = a;
    m98 = b;

    canvas = data_0072599C;
    m9c = fieldOfView;
    ma0 = func_0059163C(fieldOfView * 0.5f, canvas.width, canvas.height);
    ma4 = func_005909A0(fieldOfView * 0.5f);
    ma8 = func_00591804(fieldOfView * 0.5f);
    dirty = true;
}
