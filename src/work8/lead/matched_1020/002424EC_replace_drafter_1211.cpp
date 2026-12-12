typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;

struct String_006F5980 {
    virtual ~String_006F5980() {}
    virtual void assure() const;
    const char* text;
    explicit String_006F5980(const char* s) : text(s) {}
};
typedef String_006F5980 Text;

struct Model;
struct Node;
struct AnimEntry {
    char pad0[8];
    float current;
    u32 unknownC;
    float rate;
    float end;
    char pad18[0x26 - 0x18];
    u8 dirty;
    void set(float value) {
        if (current != value) {
            current = value;
            dirty = 1;
        }
    }
};
struct AnimArray {
    char pad0[0xc];
    s32 count;
    u32 capacity;
    AnimEntry* items;
    AnimEntry& operator[](s32 index) {
        return static_cast<u32>(index) < static_cast<u32>(count) ? items[index] : items[0];
    }
};
struct FlagHolder {
    char pad0[0x44];
    u8 flag;
};
struct Obj {
    char pad0[0x40c];
    Model* model;
    char pad410[4];
    AnimArray* m414;
    AnimArray* m418;
    FlagHolder* m41c;
    FlagHolder* m420;
};

extern const s32 ro_0069345C[];
u32 func_00588BE4(Obj* self);
Node* func_00584C14(Model* model, const Text& name);
void func_004CEA18(Model* model, bool on, Node* node);

void func_002424EC(Obj* self)
{
    if (self->m418) {
        AnimEntry& entry = (*self->m418)[0];
        entry.set(0.0f);
        (*self->m418)[0].rate = 0.0f;
    }

    if (func_00588BE4(self) == ro_0069345C[0] && self->model) {
        Node* water = func_00584C14(self->model, Text("WaterFall2"));
        func_004CEA18(self->model, false, water);
    }

    if (self->m41c) {
        self->m41c->flag = 1;
    }
    if (self->m420) {
        self->m420->flag = 0;
    }
    if (self->m414) {
        (*self->m414)[0].rate = 1.0f;
    }
}
