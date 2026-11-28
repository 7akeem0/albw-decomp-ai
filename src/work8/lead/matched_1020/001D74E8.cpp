typedef unsigned int u32; typedef signed char s8; typedef unsigned char u8; typedef float f32;
struct ExecOwner;
typedef void (ExecOwner::*Callback)();
struct Timeline { void func_00352210(bool, float); };
struct State {
    unsigned frame;
    signed char current, next;
    unsigned char pad[10];
    Timeline* timeline;
    ExecOwner* owner;
    Callback *enter, *exec;
    void (ExecOwner::**exit)(int);
    void execute() {
        (owner->*exec[current])();
        unsigned c = frame + 1;
        frame = c;
        if (timeline) timeline->func_00352210(true, (float)c);
    }
};

struct Vec3 { f32 x, y, z; void add(const Vec3&); };
extern "C" void func_00115C54(Vec3* out, const Vec3* a, const Vec3* b);
void Vec3::add(const Vec3& other) { func_00115C54(this,this,&other); }
struct Color { unsigned char r,g,b,a; };
struct Model; struct Animation;
struct Child { unsigned unknown; void* active; };
struct Layer { char unknown[0x20]; Child* child; };
struct World { char unknown[0xf74]; Layer* layer; };
extern World* data_0070BB18;
struct Actor {
    char unknown[0x3d0]; Vec3 position, velocity;
    unsigned angle;
    char unknown3ec[0x40c-0x3ec]; Model* model;
    char unknown410[0x4c8-0x410]; Vec3 extra;
    State state;
    char unknown4f8[0x508-0x4f8]; float height;
    char unknown50c[0x518-0x50c]; Animation* animation;
    char unknown51c[0x548-0x51c]; unsigned elapsed, limit;
    char unknown550[5]; bool fading;
    void updateColor();
    void updateVisibility();
    void updatePoint();
    void updateAnimation();
};
extern "C" {
    bool func_001D656C(Actor*);
    const Color* func_00584CA8(Model*, unsigned, unsigned);
    void func_004CF5DC(Model*, unsigned, unsigned, const Color*);
    void func_00169A80(Animation*);
    void func_00168E9C(Animation*, Model*, unsigned);
    void func_0037CDA8(Actor*);
    void func_0037D530(Actor*, unsigned, const Vec3*);
}
void Actor::updateColor() {
    Color color = *func_00584CA8(model,0,5);
    if (fading) {
        if (!color.a) return;
        if (color.a > 16) color.a -= 16;
        else color.a = 0;
    } else {
        if (color.a == 255) return;
        color.a = color.a >= 239 ? 255 : color.a+16;
    }
    func_004CF5DC(model,0,5,&color);
}
void Actor::updateVisibility() {
    if (func_001D656C(this)) fading = false;
    else fading = true;
    updateColor();
}
void Actor::updateAnimation() {
    func_00169A80(animation);
    func_00168E9C(animation,model,0);
}
void Actor::updatePoint() {
    Vec3 pt = this->position;
    pt.y += this->height;
    func_0037D530(this, this->angle, &pt);
}
extern "C" void func_001D74E8(Actor* self) {
    State* machine = &self->state;
    machine->execute();
    Layer* layer = data_0070BB18->layer;
    if (layer && layer->child && layer->child->active) {
        self->updateVisibility();
    }
    self->position.add(self->velocity);
    if (self->state.current || self->elapsed < self->limit)
        self->position.add(self->extra);
    self->updateAnimation();
    func_0037CDA8(self);
    self->updatePoint();
}
