struct SafeString_vt006F5980 {
    virtual ~SafeString_vt006F5980() {}
    virtual void checkTerminated() const;
    const char* text;
    SafeString_vt006F5980(const char* s) : text(s) {}
};

struct Gauge;
struct Marker {
    char state;
};
struct Handle_ct0010A464_dt0025B84C {
    char storage[0x60];
    Handle_ct0010A464_dt0025B84C();
    ~Handle_ct0010A464_dt0025B84C();
    bool func_00539200();
    void func_0025B810(int slot, float value);
    void func_0025B680(int slot, float value);
    void func_0025B658(int slot, float value);
};
struct Sounds {
    int func_00587FCC(const SafeString_vt006F5980&);
    void func_00588AB4(int id, Handle_ct0010A464_dt0025B84C*);
};
struct Player {
    int func_00537B38();
};
struct Game {
    char pad0[0x12c];
    void* effects;
};

extern Sounds* data_00711F50;
extern Player* data_0070FB60;
extern Game* data_007142C8;
void func_0014D4FC(void*);
bool func_00570160(Gauge*);
bool func_005701DC(Gauge*, float);

struct Meter {
    char pad0[0x98];
    Gauge* gauge;
    char pad9c[0xe4 - 0x9c];
    Marker* marker;

    void func_0012C718();
    void func_0047035C();
};

void Meter::func_0047035C() {
    if (func_00570160(gauge)) {
        marker->state = 2;
        func_0014D4FC(data_007142C8->effects);
        marker = 0;
        func_0012C718();
    }
    if (func_005701DC(gauge, 12.0f)) {
        Handle_ct0010A464_dt0025B84C handle;
        int id = data_00711F50->func_00587FCC(SafeString_vt006F5980("SE_PL_Sword_SWING"));
        data_00711F50->func_00588AB4(data_0070FB60->func_00537B38() + id, &handle);
        if (handle.func_00539200()) {
            handle.func_0025B810(0, -0.2f);
            handle.func_0025B680(0, 0.3f);
            handle.func_0025B658(0, 0.3f);
        }
    }
}
