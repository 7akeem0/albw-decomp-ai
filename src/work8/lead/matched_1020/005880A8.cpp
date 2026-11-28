template<class T> inline T clamp(T v, T lo, T hi) {
    if (v < lo)
        return lo;
    if (v > hi)
        return hi;
    return v;
}

struct SafeString;
struct Handle_ct0010A464_dt0025B84C {
    char storage[0x60];
    Handle_ct0010A464_dt0025B84C();
    ~Handle_ct0010A464_dt0025B84C();
    int func_0025B810(int frames, float value);
};
struct SoundObject;
extern "C" SoundObject* func_0025BDA4(void* child, const SafeString& name);
extern "C" void func_0025B6A8(Handle_ct0010A464_dt0025B84C*, SoundObject*);
struct Owner {
    char pad0[0x40];
    void* child;
    bool func_00587F74(const SafeString& name, Handle_ct0010A464_dt0025B84C* out) {
        SoundObject* object = func_0025BDA4(child, name);
        if (!object)
            return false;
        if (out)
            func_0025B6A8(out, object);
        return true;
    }
    bool func_005880A8(const SafeString& name, float position, Handle_ct0010A464_dt0025B84C* out);
};
bool Owner::func_005880A8(const SafeString& name, float position, Handle_ct0010A464_dt0025B84C* out) {
    Handle_ct0010A464_dt0025B84C handle;
    if (!out)
        out = &handle;
    bool attached = func_00587F74(name, out);
    if (attached) {
        float x = position * 0.0025f;
        out->func_0025B810(0, clamp(x, -0.6f, 0.6f));
    }
    return attached;
}
