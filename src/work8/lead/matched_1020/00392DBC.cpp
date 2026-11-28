struct Vector {
    float x, y, z;
};
struct Frames {
    unsigned current, previous, latest;
};
struct State {
    char prefix[4];
    Frames* frames;
    Vector* velocity;
    unsigned char count;
    bool func_00392DBC();
};
bool State::func_00392DBC() {
    if (!count)
        return true;
    unsigned frame = frames->current;
    frames->latest = frame;
    frames->previous = frame;
    velocity->y *= 0.5f;
    velocity->y -= 0.002f;
    velocity->x *= 0.75f;
    velocity->z *= 0.75f;
    --count;
    return false;
}
