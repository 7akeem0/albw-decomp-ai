// 004928E8: constructor of the orthographic projection (in-place clean of the ledger source: only what the
// bytes need, neutral member names).
// Base (vtable 006F4F20, inline constructor): two dirty bytes +4/+5 = 1, two 4x4 matrices +8/+0x48 left
// uninitialised, device posture byte +0x88 and two floats +0x8C/+0x90 copied from 00715164 / 00715168 /
// 0071516C. Derived (vtable 006F5CBC): near 0, far 1, top 0.5, bottom -0.5, left -0.5, right 0.5 at
// +0x94..+0xA8, then the dirty byte is set again.
typedef float f32;
struct Mtx44 { f32 m[4][4]; };
extern unsigned char data_00715164;
extern f32 data_00715168;
extern f32 data_0071516C;

struct Projection_006F4F18 {
    Projection_006F4F18()
        : dirty(true), deviceDirty(true), posture(data_00715164), zScale(data_00715168), zOffset(data_0071516C)
    {
    }
    virtual ~Projection_006F4F18();
    virtual unsigned kind() const = 0;
    void setDirty() { dirty = true; }
    bool dirty;                // +4
    bool deviceDirty;          // +5
    Mtx44 mtx;                 // +8
    Mtx44 deviceMtx;           // +0x48
    unsigned char posture;     // +0x88
    f32 zScale;                // +0x8C
    f32 zOffset;               // +0x90
};

struct OrthoProjection_006F5CB4 : Projection_006F4F18 {
    OrthoProjection_006F5CB4();
    virtual ~OrthoProjection_006F5CB4();
    virtual unsigned kind() const;
    f32 nearZ;                 // +0x94
    f32 farZ;
    f32 top;
    f32 bottom;
    f32 left;
    f32 right;                 // +0xA8
};

OrthoProjection_006F5CB4::OrthoProjection_006F5CB4()
    : Projection_006F4F18(), nearZ(0.0f), farZ(1.0f), top(0.5f), bottom(-0.5f), left(-0.5f), right(0.5f)
{
    setDirty();
}
