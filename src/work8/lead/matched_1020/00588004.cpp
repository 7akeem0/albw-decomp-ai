template<class T> inline T clamp(T v, T lo, T hi) {
    if (v < lo)
        return lo;
    if (v > hi)
        return hi;
    return v;
}

struct Position {
    char unknown00[0xc];
    const Position* parent;
    char unknown10[0xc];
    float x;
};
struct Owner { float func_00588004(const Position& pos) const; };
float Owner::func_00588004(const Position& pos) const {
    float x = pos.x;
    if (pos.parent)
        x = pos.parent->x + x;
    return clamp(x * 0.0025f, -0.6f, 0.6f);
}
