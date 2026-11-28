struct Inner { unsigned pad; void* value; };

struct Child {
    char pad[8];
    Inner* inner;
    void* get() const { return inner ? inner->value : 0; }
};

struct Owner { char pad[0xf74]; Child* child; };

void* func_00522E00(const Owner* owner) {
    if (!owner->child) return 0;
    return owner->child->get();
}
