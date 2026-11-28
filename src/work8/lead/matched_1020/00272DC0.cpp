typedef unsigned int u32;
typedef unsigned char u8;

struct Slot_00300C6C {
    u8 body[0x620];
    ~Slot_00300C6C();
};

struct SlotManagerBase {
    u8 pad0[0x28];
    Slot_00300C6C primary[10];
    u8 pad3d68[0x3d80 - 0x3d68];
};

struct SlotManager : public SlotManagerBase {
    Slot_00300C6C secondary[10];
};

class IDisposer_004A1520 {
public:
    virtual ~IDisposer_004A1520();
};

class SlotManagerDisposer_006EF6B4;

struct SlotManagerStatics {
    SlotManager* instance;
    SlotManagerDisposer_006EF6B4* disposer;
};

extern SlotManagerStatics data_0070BC60;

class SlotManagerDisposer_006EF6B4 : public IDisposer_004A1520 {
public:
    virtual ~SlotManagerDisposer_006EF6B4();

    void disposeSingleton()
    {
        SlotManagerDisposer_006EF6B4* disposer = data_0070BC60.disposer;
        if (this == disposer) {
            data_0070BC60.disposer = 0;
            data_0070BC60.instance->~SlotManager();
            data_0070BC60.instance = 0;
        }
    }
};

SlotManagerDisposer_006EF6B4::~SlotManagerDisposer_006EF6B4()
{
    disposeSingleton();
}
