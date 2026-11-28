struct Position;
typedef unsigned int u32;
struct Handle_ct0010A464_dt0025B84C {
    char storage[0x60];
    Handle_ct0010A464_dt0025B84C();
    ~Handle_ct0010A464_dt0025B84C();
    int func_0025B810(int frames, float value);
};
struct SoundObject;
struct Target {
    char pad[0x10];
    const Position* m10;
};
struct Holder {
    Target* first;
};
struct Context {
    char pad[0x1c];
    Holder* m1c;
};
struct Query {
    u32 flags;
    u32 extra[2];
};
struct Node {
    char pad[0x140];
    void* m140;
};
struct Owner;
extern "C" void* func_0057F260(void*);
extern "C" bool func_005697E0(void* node, u32 id, Query* query);
extern "C" SoundObject* func_0025BAE4(void* child, u32 id);
extern "C" void func_0025B6A8(Handle_ct0010A464_dt0025B84C*, SoundObject*);
struct Owner {
    char pad0[0x24];
    Node* node;
    char pad1[0x40 - 0x28];
    void* child;
    float func_00588004(const Position& pos) const;
    bool func_005697B8(u32 id, Query* query);
    bool func_00587B7C(u32 id, Handle_ct0010A464_dt0025B84C* out) {
        SoundObject* object = func_0025BAE4(child, id);
        if (!object)
            return false;
        if (out)
            func_0025B6A8(out, object);
        return true;
    }
    bool func_00587A78(u32 id, Context* context, Handle_ct0010A464_dt0025B84C* out);
};
bool Owner::func_005697B8(u32 id, Query* query) {
    return func_005697E0(func_0057F260(node->m140), id, query);
}
bool Owner::func_00587A78(u32 id, Context* context, Handle_ct0010A464_dt0025B84C* out) {
    bool ok = true;
    if (id == 0xFFFFFFFFu)
        return false;
    Query query;
    if (func_005697B8(id, &query)) {
        if (!(query.flags & 4))
            ok = false;
    }
    Handle_ct0010A464_dt0025B84C handle;
    if (!out)
        out = &handle;
    bool attached = func_00587B7C(id, out);
    if (attached && ok && context && context->m1c) {
        const Position* target = context->m1c->first->m10;
        if (target) {
            out->func_0025B810(0, func_00588004(*target));
        }
    }
    return attached;
}
