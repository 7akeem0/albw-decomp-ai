typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

struct Context {
    u8 data[0x20];
};

struct FunctionTable {
    void* slot0;
    void* slot1;
    void* type;
};

class Entry {
public:
    u32 accepts() const;

private:
    FunctionTable* mFunctions;
    u8 pad04[0x32];
    u8 m36;
    u8 m37;
    u16 m38;
    u16 m3a;
    u8 pad3c[0x0c];
    u32 m48;
};

extern Context* data_0070C8E0;
extern void* ro_00693060;
extern void* ro_00693064;
extern void* ro_00693068;
extern void* ro_00693074;
extern u32 func_005822A0(Context* context, u16 id, u8 type);

u32 Entry::accepts() const
{
    if (m48 == 3)
        return 0;

    u32 first = func_005822A0(data_0070C8E0, m3a, m37);
    if (first != 0)
        return 1;

    if (m48 == 7) {
        if (mFunctions->type == ro_00693060)
            return 0;
        void* type = mFunctions->type;
        if (type == ro_00693064 || type == ro_00693068 ||
            type == ro_00693074)
            return 0;
    }

    return (m38 == 0
        ? 1u
        : func_005822A0(data_0070C8E0, m38, m36)) ^ 1u;
}
