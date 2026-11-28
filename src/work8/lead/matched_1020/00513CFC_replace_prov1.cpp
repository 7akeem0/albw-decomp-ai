

typedef unsigned int u32;
typedef int s32;

namespace eng {
struct SafeString {
    SafeString(const char* s) : str(s) {}
    virtual void terminate_() const;
    const char* str;
};
}

struct Self {
    char p0[0x48c];
    s32 m48c;
};

void func_0066B94C(void* p, u32 v);
void func_00150A84(Self* self, const eng::SafeString& s, s32 n);

void func_00513CFC(Self* self) {
    if (self->m48c > 30) {
        func_0066B94C((char*)self + 0x48c, 9);
        func_00150A84(self, eng::SafeString("SE_KinSta_GET_IN_WATER"), 0);
    }
}
