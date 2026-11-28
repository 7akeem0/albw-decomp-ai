struct Vec2 {
    float x, y;
    void setAll(const float &value) { x = value; y = value; }
};

struct Buffer {
    unsigned state;
    Vec2 dimensions;
};

extern "C" Buffer *data_00715148;
extern "C" unsigned char data_00715164;

struct Bounds {
    Vec2 min, max;

    Bounds()
    {
        const float largest = 3.402823466e+38F;
        min.setAll(largest);
        max.setAll(-largest);
    }

    void setCorners(float x1, float y1, float x0, float y0)
    {
        if (x0 < x1) { min.x = x0; max.x = x1; }
        else         { min.x = x1; max.x = x0; }
        if (y0 < y1) { min.y = y0; max.y = y1; }
        else         { min.y = y1; max.y = y0; }
    }
};

struct View_006F7A18 : Bounds {
    unsigned char posture;
    virtual ~View_006F7A18();
    View_006F7A18();
};

View_006F7A18::View_006F7A18() : posture(data_00715164)
{
    const float origin = 0.0f;
    Buffer *buffer = data_00715148;
    if (!buffer) {
        setCorners(32, 32, origin, origin);
        return;
    }

    switch (posture) {
    case 0: case 3: case 4: case 5:
        setCorners(buffer->dimensions.x, buffer->dimensions.y, origin, origin);
        break;
    case 1: case 2:
        setCorners(buffer->dimensions.y, buffer->dimensions.x, origin, origin);
        break;
    }
}
