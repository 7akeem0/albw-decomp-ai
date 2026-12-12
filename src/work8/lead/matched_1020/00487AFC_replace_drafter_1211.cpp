typedef unsigned char u8;
typedef unsigned int u32;

struct SafeText_006F5980 {
    virtual ~SafeText_006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeText_006F5980(const char* value) : text(value) {}
};

struct Pane {
    char pad0[0xc];
    Pane* parent;
    char pad10[0x34];
    u8 flags;
    void func_003FF904(Pane*);
    void func_003FF898(Pane*);
};

struct LayoutRenderer {
    char pad0[0x70];
    u8 flags;
    Pane* func_005229AC(const SafeText_006F5980&);
};

struct ItemGetPanel {
    char pad0[0x1c];
    LayoutRenderer* renderer;
    char pad20[0x88 - 0x20];
    u8 anchorKind;
};

extern const char ro_006A6518[];
extern const char ro_006A6524[];
extern const char ro_006A6530[];
extern const char ro_006A653C[];

void func_00487AFC(ItemGetPanel* self, u32 kind)
{
    Pane* anchor = self->renderer->func_005229AC(
        SafeText_006F5980(ro_006A6518));
    if (!anchor)
        return;

    Pane* parent;
    switch (kind) {
    case 0:
        parent = self->renderer->func_005229AC(
            SafeText_006F5980(ro_006A6524));
        break;
    case 1:
        parent = self->renderer->func_005229AC(
            SafeText_006F5980(ro_006A6530));
        break;
    case 2:
        parent = self->renderer->func_005229AC(
            SafeText_006F5980(ro_006A653C));
        break;
    default:
        return;
    }

    if (!parent)
        return;

    if (anchor->parent)
        anchor->parent->func_003FF904(anchor);
    parent->func_003FF898(anchor);
    self->renderer->flags |= 2;
    self->anchorKind = kind;
}
