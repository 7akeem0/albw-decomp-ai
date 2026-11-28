struct Vec3 { float x, y, z; };
struct Part;
struct Sensor;
struct AnimationArray;
extern "C" const Vec3 data_007A9260;

struct Entry {
    Vec3 position, direction;
    Part *part;
    AnimationArray *animations;
    Sensor *sensor;
    unsigned angle;
    Entry();
};

Entry::Entry()
    : position(data_007A9260), direction(data_007A9260),
      part(0), animations(0), sensor(0), angle(0)
{
}
