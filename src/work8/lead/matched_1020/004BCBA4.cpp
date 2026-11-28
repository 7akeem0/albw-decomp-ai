struct Tuning {
    float actorValue8B4;
    float modelScale;
    float degrees8C4, degrees8C8;
    float actorValue8E8;
    float shapeScale;
    int count;
    short limitA, limitB;
    signed char angles[5];

    Tuning(float value8B4, float scale, float turnA, float turnB, float value8E8, float shape, int value8EC,
           signed char angle0, signed char angle1, signed char angle2,
           signed char angle3, signed char angle4, short low, short high);
};
Tuning::Tuning(float value8B4, float scale, float turnA, float turnB, float value8E8, float shape, int value8EC,
           signed char angle0, signed char angle1, signed char angle2,
           signed char angle3, signed char angle4, short low, short high)
{
    actorValue8B4 = value8B4;
    modelScale = scale;
    degrees8C4 = turnA;
    degrees8C8 = turnB;
    actorValue8E8 = value8E8;
    shapeScale = shape;
    count = value8EC;
    limitA = low;
    limitB = high;
    angles[0] = angle0;
    angles[1] = angle1;
    angles[2] = angle2;
    angles[3] = angle3;
    angles[4] = angle4;
}
