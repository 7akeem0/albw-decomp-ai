typedef unsigned char u8; typedef unsigned int u32; typedef int s32;
struct Vec3 { float x, y, z; };
struct Box {
    Vec3 min;
    Vec3 max;
    bool contains(const Vec3& p) const;
};
bool Box::contains(const Vec3& p) const
{
    return min.x <= p.x && p.x <= max.x &&
           min.y <= p.y && p.y <= max.y &&
           min.z <= p.z && p.z <= max.z;
}
struct Point { int m0; Vec3 pos; };
struct PointList {
    u32 count; u32 capacity; Point** data;
    Point* get(u32 i) const;
};
struct Slot { u8 flag; char pad[0x118 - 1]; };
struct SlotArray { u32 count; Slot* data; };
struct Owner {
    char p0[0x478];
    PointList points;
    char p484[0x620 - 0x484];
    SlotArray slots;
    bool func_004D468C(const Box* box) const;
};
Point* PointList::get(u32 i) const { return i < count ? data[i] : 0; }
bool Owner::func_004D468C(const Box* box) const {
    u32 n = slots.count;
    Slot* d = slots.data;
    u32 i = 0, j = 0;
    while (i != n) {
        if (d[i].flag == 0 && box->contains(points.get(j)->pos))
            return true;
        ++i;
        ++j;
    }
    return false;
}
