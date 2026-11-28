struct Position { float x, y, z; };
struct Object {
    char pad[0x3b0];
    float lower, upper;
    char pad3B8[0x18];
    Position pos;
};
struct World { char pad[0x1c]; Position* position; };
extern "C" World* data_0070FB60;
bool inside(const Object& obj, float target, float offset) {
    float difference = target - (obj.pos.y + offset);
    float lower = obj.lower;
    if (lower < difference) return obj.upper > difference;
    return false;
}
static float distance(const Position& a, const Position& b) {
    float dx = b.x - a.x;
    float dz = b.z - a.z;
    return dx * dx + dz * dz;
}
extern "C" bool func_005211BC(Object* self, float radius, float offset) {
    const Position* player = data_0070FB60->position;
    if (inside(*self, player->y, offset)) {
        float d = distance(self->pos, *player);
        float limit = radius * radius;
        if (d < limit) return true;
    }
    return false;
}
