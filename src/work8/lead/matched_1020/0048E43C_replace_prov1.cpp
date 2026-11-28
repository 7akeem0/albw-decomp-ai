// 0048E43C: destructor of the archive-holder singleton (clean-room from the disassembly).
// Stores its vtable (006F55B8); if it is the registered holder (pointer at 00714F94, next to the archive pointer 00714F90) it clears the
// registration, deletes the device (virtual slot 1 = deleting destructor), unmounts "rom" (00102130), frees the
// buffer (0058FA08) and clears the archive pointer; then the base destructor 004A1520 runs (tail branch).
struct Disposer_004A1520 {          // base: destructor 004A1520
    virtual ~Disposer_004A1520();
};

struct Device0048E43C {
    virtual ~Device0048E43C();
};

struct Archive0048E43C {
    char m00[0x20];
    Device0048E43C* device;    // +0x20
    char* buffer;              // +0x24
};

struct Holder_006F55B0 : Disposer_004A1520 {
    virtual ~Holder_006F55B0();
};

Archive0048E43C* data_00714F90;
Holder_006F55B0* data_00714F94;
extern const char ro_006A8A90[];   // "rom"
void func_00102130(const char* name);
void func_0058FA08(void* p);

Holder_006F55B0::~Holder_006F55B0()
{
    if (this == data_00714F94) {
        data_00714F94 = 0;
        Archive0048E43C* a = data_00714F90;
        if (a->device) {
            delete a->device;
            a->device = 0;
        }
        func_00102130(ro_006A8A90);
        func_0058FA08(a->buffer);
        data_00714F90 = 0;
    }
}
