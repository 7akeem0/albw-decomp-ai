typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;

class SafeString_006F5980 {
public:
    virtual ~SafeString_006F5980() {}
    virtual void assureTerminationImpl_() const;
    const char* mStringTop;
    SafeString_006F5980(const char* s) : mStringTop(s) {}
};

struct LoadReq {
    u8 pad0[0x40];
    const char* path;
    u8 pad44[0x50 - 0x44];
};

extern void* data_0070BC28;

extern "C" {
void func_00504BC4(LoadReq*, const SafeString_006F5980&);
void func_00504D48(void*, LoadReq*);
}

extern "C" void func_0027A4DC(s32 id) {
    LoadReq req;
    switch (id) {
    case 1:
        func_00504BC4(&req, SafeString_006F5980(""));
        req.path = "MapActor/vr_Ura.bch";
        func_00504D48(data_0070BC28, &req);
        break;
    case 24:
    case 25:
    case 26:
        func_00504BC4(&req, SafeString_006F5980(""));
        req.path = "Actor/ColiseumAudience.bch";
        func_00504D48(data_0070BC28, &req);
        break;
    case 0:
        func_00504BC4(&req, SafeString_006F5980(""));
        req.path = "MapActor/vr_Omote.bch";
        func_00504D48(data_0070BC28, &req);
        break;
    }
}
