typedef unsigned char u8;
struct SafeStr_vt006F5980 {
    virtual ~SafeStr_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeStr_vt006F5980(const char* v) : text(v) {}
};
struct SoundMgr;
struct Scene;
struct Actor { u8 pad[0x2ee]; u8 mode; void f(); };
struct Table { int pad[2]; const char* name; };
extern SoundMgr* data_00711F50;
extern Scene* data_007142C8;
extern Table data_0070D858;
void func_0051B888(Scene*, int);
void func_00297298(SoundMgr*, int);
void func_0010A464(void*);
void func_0025B7B0(void*, int);
void func_0025B84C(void*);
bool func_00587F74(SoundMgr*, const SafeStr_vt006F5980&, void*);
void func_00259354(SoundMgr*, const SafeStr_vt006F5980&, int);
void Actor::f() {
    u8 handle[0x60];
    mode = 3;
    func_0051B888(data_007142C8, 0);
    func_00297298(data_00711F50, 15);
    func_0010A464(handle);
    func_00587F74(data_00711F50, SafeStr_vt006F5980("SE_S_START"), handle);
    func_0025B7B0(handle, 15);
    func_00259354(data_00711F50, SafeStr_vt006F5980(data_0070D858.name), 60);
    func_0025B84C(handle);
}
