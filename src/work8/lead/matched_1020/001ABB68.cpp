union Scale { float value; unsigned bits; };
struct Model { char prefix[0x158]; Scale scale; };
struct Actor {
    char prefix[0x40c];
    Model* model;
    char state[0x800 - 0x410];
    struct Appearance { char state[0x1b8]; Scale scale; } appearance;
};
extern "C" {
    int func_00588BE4(Actor*);
    extern const int ro_00693950;
    bool func_001AB87C(Actor*);
    void func_004F8638(Actor*, int);
}
static void setScale(Actor* self, float value)
{
    Actor::Appearance& appearance = self->appearance;
    appearance.scale.value = value;
    Model* model = self->model;
    if (model) {
        const Scale stored = appearance.scale;
        model->scale = stored;
    }
}
extern "C" void func_001ABB68(Actor* self)
{
    if (func_00588BE4(self) == ro_00693950) {
        func_001AB87C(self);
        setScale(self, 1.0f);
    }
    func_004F8638(self, -1);
}
