struct Vector3 {
    float x, y, z;
    void set(float a, float b, float c) { x = a; y = b; z = c; }
    void copy(Vector3 v) { x = v.x; y = v.y; z = v.z; }
};
struct Link { short id, a, b; };
struct Links { char prefix[0x58]; unsigned char count; char align; Link entries[4]; };
struct LinkedActor { char pad[0x2e0]; unsigned flags; };
struct ActorMgr { LinkedActor* func_0052FBDC(int, int); };
struct Game { char pad[0x3dbbc]; ActorMgr mgr; };
extern Game* data_00706E20;
struct Effect { void func_0036C058(int, int, int); void func_0036C2B8(unsigned); };
struct Owner {
    char pad0[4]; Links links; char pad[0x3dc - 4 - sizeof(Links)];
    Vector3 velocity; char pad3e8[0x59c - 0x3e8]; unsigned flags;
    char pad5a0[0xa7c - 0x5a0]; Effect effect; char pada7d[0xaa8 - 0xa7d];
    void* source; char padac[0xb70 - 0xaac]; unsigned char mode;
    char padb71[0xb84 - 0xb71]; Vector3 position;
    char padb90[0xd5c - 0xb90]; char data[0x10]; unsigned baseFrame, frameOffset;
    bool func_004FABDC(int index,int blend,bool force);
    void hideLinks() {
        Links* l = &links;
        for (int i=0; i<l->count; ++i) {
            if (l->entries[i].id > 0) {
                LinkedActor* a = data_00706E20->mgr.func_0052FBDC(l->entries[i].id, 0);
                if (a) a->flags |= 2;
            }
        }
    }
};
extern const unsigned ro_00693980;
extern void* data_00708998;
extern "C" const Vector3* func_00588F08(void*);

static void clearMotionFlag(Owner* a) {
    a->flags &= ~0x10u;
}
extern "C" void func_00209174(Owner* a) {
    a->baseFrame = 0;
    a->frameOffset = 0;
    a->mode = 3;
    a->source = a->data;
    a->effect.func_0036C058(-1,-1,0);
    a->effect.func_0036C2B8(ro_00693980);
    a->hideLinks();
    Vector3& pos = a->position;
    pos.copy(*func_00588F08(data_00708998));
    clearMotionFlag(a);
    a->velocity.set(0, 0, 0);
    a->func_004FABDC(7, 6, false);
}
