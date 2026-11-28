// 0043FB44: enable the part at +0x178 unless the current scene is (0, 42) or (5, 9).
struct Part { char pad[0x44]; unsigned char flags; };
struct Resource { char pad[0x10]; Part* part; };
struct Model { Resource* resource; char pad[0x70 - 4]; unsigned char flags; };
struct SceneId { signed char kind; int number; };
struct Game { char pad[0x18]; SceneId scene; };
extern "C" Game* data_00709DF8;
static inline bool becameEnabled(Part* part, bool enabled) {
    if (!part) return false;
    unsigned char flags = part->flags;
    unsigned current;
    if (flags & 1)
        current = 1;
    else
        current = 0;
    if (current == enabled) return false;
    part->flags = (flags & 0xfe) | enabled;
    return enabled;
}
static inline void set(Part* part, Model* model, bool enabled) {
    if (becameEnabled(part, enabled))
        model->flags |= 2;
}
struct Holder {
    char pad[0x1c];
    Model* model;
    // Defined in this file but kept out of line: the caller then knows it needs no 8-byte stack alignment.
    __attribute__((noinline)) void func_0031C064(bool enabled);
};
void Holder::func_0031C064(bool enabled) {
    if (model)
        set(model->resource->part, model, enabled);
}
struct Actor {
    char pad[0x1c];
    Model* model;                 // +0x1c
    char gap20[0x16c - 0x20];
    Holder* holder;               // +0x16c
    char gap170[0x178 - 0x170];
    Part* part;                   // +0x178
    void func_0043FB44();
};
void Actor::func_0043FB44()
{
    bool enabled = true;
    const SceneId& scene = data_00709DF8->scene;
    if (scene.kind == 0) {
        if (scene.number == 42) enabled = false;
    } else if (scene.kind == 5) {
        if (scene.number == 9) enabled = false;
    }
    holder->func_0031C064(enabled);
    set(part, model, enabled);
}
