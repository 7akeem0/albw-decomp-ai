struct Vec2 {
    float x;
    float y;
    Vec2() {}
    Vec2(float x_, float y_) : x(x_), y(y_) {}

    Vec2(const Vec2& p) : x(p.x), y(p.y) {}
};

struct Vec3 {
    Vec2 xy;
    float z;
};

struct Matrix34 {
    float m[3][4];
};

struct Rect {
    float left;
    float top;
    float right;
    float bottom;
    bool contains(Vec2 p) const {
        return left <= p.x && p.x <= right && bottom <= p.y && p.y <= top;
    }
    Rect() {}
    Rect(const Rect& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
};

struct Pane {
    unsigned char pad[0x48];
    Matrix34 globalMtx;
    Rect func_00568AA4() const;
};

extern "C" int func_00114F58(Matrix34* out, const Matrix34* in);
extern "C" void func_00115074(Vec3* out, const Matrix34* mtx, const Vec3* in);

extern "C" int func_004077E4(const Pane* pane, const Vec2* pt) {
    Matrix34 invMtx;
    func_00114F58(&invMtx, &pane->globalMtx);

    Vec3 pt3;
    pt3.xy = Vec2(pt->x, pt->y);
    pt3.z = 0.0f;

    Vec3 localPt;
    func_00115074(&localPt, &invMtx, &pt3);

    return pane->func_00568AA4().contains(localPt.xy);
}

