typedef unsigned char u8;
typedef unsigned int u32;

struct WorldObject {
    u8 pad0[0x70];
    u8 flags;
};

struct Vec2 {
    float x, y;

    Vec2& operator=(const Vec2& v) {
        x = v.x;
        y = v.y;
        return *this;
    }
};

struct PanePoint { float x, y; };

struct Pane {
    u8 pad0[0x1c];
    PanePoint position;
    float depth;
    u8 pad28[0x44 - 0x28];
    u8 flags;

    void markDirty() { flags = (flags & 0xef) | 0x10; }

    void moveTo(PanePoint p, bool& changed)
    {
        if (position.x == p.x && position.y == p.y)
            return;
        changed = true;
        set(p);
    }

    void set(PanePoint p)
    {
        depth = 0.0f;
        position = p;
        markDirty();
    }
};

struct C_006F1A44 {
    u8 pad0[0x1c];
    WorldObject* world;
    u8 pad20[0x21c - 0x20];
    Pane* primaryPane;
    Pane* secondaryPane;
    u8 pad224[0x248 - 0x224];
    Vec2 position, offset, origin;
    float motionTime;
    u8 pad264[0x295 - 0x264];
    u8 updated;
    u8 pad296[0x418 - 0x296];

    void movePoint(PanePoint p);
    PanePoint rounded() const;

    void func_0044B264(u32 arg);
};

extern "C" void func_0012C85C(void*, u32);

struct Key {
    float value, slope;
    Key(const float& keyValue, const float& keySlope)
    {
        value = keyValue;
        slope = keySlope;
    }
};

// Cubic Hermite interpolation between two keys.
static inline float hermite(float x, float x0, Key a, float x1, Key b)
{
    x -= x0;
    const float length = x1 - x0;
    const float t = x / length;
    const float square = t * t;
    const float q = t * t - t;
    const float c = q * t;
    const float weight = square - c * 2.0f;
    const float tangent = c - q;
    float value = a.value - weight * a.value + weight * b.value;
    return value + tangent * a.slope + c * b.slope;
}

static inline int floorInt(float value)
{
    int integer = (int)value;
    if ((float)integer == value || value >= 0.0f)
        return integer;
    return integer - 1;
}

static inline float floorPixel(const float& value)
{
    int pixel = floorInt(value);
    return float(pixel);
}

inline PanePoint C_006F1A44::rounded() const
{
    PanePoint p = {floorPixel(position.x), floorPixel(position.y)};
    return p;
}

inline void C_006F1A44::movePoint(PanePoint p)
{
    bool moved = false;
    primaryPane->moveTo(p, moved);
    if (moved) {
        secondaryPane->set(p);
        world->flags |= 2;
        updated = moved;
    }
}

void C_006F1A44::func_0044B264(u32 arg)
{
    func_0012C85C(this, arg);

    const float time = motionTime;
    if (time > 0.0f) {
        const float duration = 24.0f;
        const float slope = 0.0f;
        {
            const Key from(origin.x, slope);
            const Key to(offset.x, slope);
            position.x = hermite(duration - time, 0.0f, from, duration, to);
        }
        {
            const Key to(offset.y, slope);
            const Key from(origin.y, slope);
            const float y = hermite(duration - time, 0.0f, from, duration, to);
            position.y = y;
        }
        motionTime = time - 1.0f;
    }

    movePoint(rounded());
}
