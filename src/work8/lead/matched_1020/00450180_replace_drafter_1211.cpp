typedef unsigned char u8;

struct SafeText_006F5980 {
    virtual ~SafeText_006F5980() {}
    virtual void assure() const;
    const char* text;
};

struct Matrix34 {
    float m[3][4];
    Matrix34(const Matrix34&);
};

extern "C" void func_001119F4(Matrix34*, const Matrix34*);

inline Matrix34::Matrix34(const Matrix34& src) {
    func_001119F4(this, &src);
}

struct Vec2 {
    float x, y;
};

struct PanePosition {
    float x, y, z;
    explicit PanePosition(const Matrix34& m) : z(0.0f) {
        setXY(m.m[0][3], m.m[1][3]);
    }
    void setXY(float a, float b) { x = a; y = b; }
};

struct Pane {
    u8 pad00[0x1c];
    PanePosition position;
    u8 pad28[0x14];
    Vec2 size;
    u8 flags;
    u8 pad45[3];
    Matrix34 global;

    void invalidate() { flags = (flags & 0xef) | 0x10; }
};

struct RendererTree {
    u8 pad00[0x10];
    Pane* root;
};

struct LayoutRenderer {
    RendererTree* resource;
    Pane* func_005229AC(const SafeText_006F5980& name);
};

struct Panel_006F1CD8 {
    u8 pad00[0x1c];
    LayoutRenderer* renderer;
    void func_00450180(const Pane* source);
};

extern const SafeText_006F5980 data_00713FD0;

void Panel_006F1CD8::func_00450180(const Pane* source) {
    Pane* pane = renderer->func_005229AC(data_00713FD0);
    pane->size = source->size;
    pane->invalidate();

    Matrix34 matrix(source->global);
    Pane* root = renderer->resource->root;
    root->position = PanePosition(matrix);
    root->invalidate();
}
