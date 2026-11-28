struct Vec3 { float x,y,z; };
struct Npc {
    char prefix[0x3ac];
    unsigned facing;
    char reserved[0x3d0-0x3b0];
    Vec3 position;
    char pose[0x83c-0x3dc];
    unsigned homeFacing;
    char state[0x9ba-0x840];
    unsigned short delay;
    bool func_004DD20C(const Vec3&, bool);
    void func_004BCAE0(int);
    void func_006356F4(int,int);
    void func_004DCD98();
};
void Npc::func_004DCD98() {
    if (func_004DD20C(position, true)) {
        if (delay)
            --delay;
        else {
            facing = homeFacing;
            func_004BCAE0(1);
            func_006356F4(5, 0);
        }
    } else {
        ++delay;
        if (delay < 40)
            delay = 40;
        else if (delay > 240)
            delay = 240;
    }
}
