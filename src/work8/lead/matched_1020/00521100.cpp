struct Object {
    char pad[0x3b0];
    float lower, upper;
    char pad3B8[0x1c];
    float height;
};
struct Position { float x, y, z; };
struct World { char pad[0x1c]; Position* position; };
extern "C" World* data_0070FB60;
bool inside(float center, float target, float offset, float lower, const float& upper) {
    float distance = target - (center + offset);
    if (lower < distance) return upper > distance;
    return false;
}
extern "C" bool func_00521100(Object* self, float offset) {
    const Position* player = data_0070FB60->position;
    return inside(self->height, player->y, offset, self->lower, self->upper);
}
