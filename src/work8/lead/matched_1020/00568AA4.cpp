struct Point { float x,y; };
struct Rect { float left,top,right,bottom; Rect(const Rect& r) : left(r.left),top(r.top),right(r.right),bottom(r.bottom) {}
    Rect() : left(0),top(0),right(0),bottom(0) {} };
struct Pane {
    char prefix[0x3c];
    float width,height;
    char unknown44[3];
    unsigned char anchor;
    Point origin() const;
    Rect func_00568AA4() const;
};
inline Point Pane::origin() const {
    Point r;
    r.x = 0.0f;
    r.y = 0.0f;
    unsigned char m = anchor;
    unsigned a = m & 3;
    if (a == 0) r.x = width * -0.5f;
    else if (a == 2) r.x = -width;
    unsigned b = (static_cast<unsigned>(m) << 28) >> 30;
    if (b == 0) r.y = height * 0.5f;
    else if (b == 2) r.y = height;
    return r;
}
Rect Pane::func_00568AA4() const {
    Rect r;
    Point p = origin();
    r.left = p.x;
    r.top = p.y;
    r.right = p.x + width;
    r.bottom = p.y - height;
    return r;
}
