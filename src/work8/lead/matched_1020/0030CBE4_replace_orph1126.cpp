struct Vec3 {
    float x,y,z;
    void func_004D838C(const Vec3&, float, float, float);
};
struct ResultState { unsigned id; };
struct Controller {
    char prefix[0x10c];
    unsigned flags;
    void func_001E8268(ResultState*, const Vec3&, const Vec3&);
};
struct World {
    char prefix[0x18];
    Controller* controller;
};
extern World* data_00708998;
struct Actor {
    char prefix[0x30];
    ResultState result;
    char reserved[4];
    Vec3 position;
    Vec3 center;
    char state[0x74-0x50];
    float correctionX, correctionZ;
    bool func_0030CBE4(const Vec3&);
};
bool Actor::func_0030CBE4(const Vec3& destination) {
    if (!data_00708998)
        return true;
    position.func_004D838C(destination, 0.05f, 0.02f, 3.402823466e38f);
    Vec3 test = position;
    test.x += correctionX;
    test.z += correctionZ;
    Controller* controller = data_00708998->controller;
    controller->func_001E8268(&result, test, center);
    return (controller->flags >> 31) != 0;
}
