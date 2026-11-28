typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

struct Control {
    s16 mode;
    s16 index;
    u32 flags;
    void* resource;

    void initialize(s16 mode, s16 index, void* resource);
};

struct Vec2 {
    f32 x;
    f32 y;

    Vec2(f32 x, f32 y)
        : x(x), y(y) {}
};

struct Owner;

struct Child {
    char prefix[0x128];
    Control first;
    Control second;
    char gap[0x0c];
    Control third;
};

struct Owner {
    char prefix[0x1c];
    void* model;
    char gap20[0x54];
    Control first;
    char gap80[0x18];
    Control second;
    char gapa4[0x88];
    Child* child;
};

extern "C" void func_00231448(Control*);
extern "C" void func_002317C0(Control*, f32);
extern "C" void func_002313DC(Control*);
extern "C" void func_0044E4F8(Owner*, const Vec2&);

void Control::initialize(s16 mode, s16 index, void* resource)
{
    this->resource = resource;
    this->index = index;
    this->mode = mode;
}

extern "C" void func_0044DC2C(Owner* self)
{
    func_00231448(&self->second);
    self->first.initialize(0, 8, self->model);
    func_002317C0(&self->first, 1.0f);

    Child* child = self->child;
    if (child != 0) {
        func_00231448(&child->first);
        func_002317C0(&child->second, 1.0f);
        func_002313DC(&child->third);
    }

    Vec2 bounds(-134.0f, -41.0f);
    func_0044E4F8(self, bounds);
}
