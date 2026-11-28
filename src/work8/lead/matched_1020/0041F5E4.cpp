struct Coordinates { float x, y, z; };
struct Vertex { Coordinates position; float weight; };

struct Batch {
    char reserved00[0x30];
    unsigned char count;
    char reserved31[0x57];
    Vertex vertices[87];
    unsigned char deltaX, deltaY, deltaZ, deltaWeight;
    Vertex base;

    void append();
};

void Batch::append() {
    Vertex& out = vertices[count];
    out = base;
    if (deltaX)
        out.position.x += deltaX * (1.0f / 256.0f);
    if (deltaY)
        out.position.y += deltaY * (1.0f / 16.0f);
    if (deltaZ)
        out.position.z += deltaZ * (1.0f / 64.0f);
    if (out.weight > 1.0f && deltaWeight)
        out.weight += deltaWeight * 0.25f;
    ++count;
}
