typedef unsigned int u32;
typedef int s32;

struct String_006F5980 {
    virtual ~String_006F5980() {}
    virtual void assure() const;
    const char* text;
    explicit String_006F5980(const char* s) : text(s) {}
};
typedef String_006F5980 Text;

struct Model;
struct Node;
bool func_004FC07C(void* self, u32 action, s32 arg, s32 flags);
Node* func_00584C14(Model* model, const Text& name);
void func_004CEA18(Model* model, bool on, Node* node);

struct Timer {
    u32 cur;
    u32 max;
    float rate;
    void start(u32 n) {
        float r = 1.0f / n;
        max = n;
        rate = r;
        cur = 0;
    }
};

struct Actor {
    void** vt;
    char p4[0x3dc - 4];
    float x;
    float y;
    float z;
    char p3e8[0x40c - 0x3e8];
    Model* m40c;
    char p410[0xa70 - 0x410];
    Timer mTimer;
};

void func_0022BCB8(Actor* self)
{
    self->x = 0.0f;
    self->y = 0.0f;
    self->z = 0.0f;
    func_004FC07C(self, 0, -1, 0);
    self->mTimer.start(0xc8);

    Node* leg = func_00584C14(self->m40c, Text("Leg_front"));
    func_004CEA18(self->m40c, false, leg);
}
