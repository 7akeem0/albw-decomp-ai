template<class T> struct Buffer {
    int count, capacity;
    T** entries;
    T* at(unsigned i) const {
        return i < static_cast<unsigned>(count) ? entries[i] : 0;
    }
};
struct Config { char padding0[0x23]; unsigned char enabled; };
struct Part;
struct Effect { void func_0035227C(unsigned char); };
struct Emitter { unsigned id; Effect effect; };
struct Actor {
    char padding0[0x2d0];
    Config* config;
    char padding2D4[0x392 - 0x2d4];
    unsigned char color;
    char padding393[0x604 - 0x393];
    Buffer<Part> parts;
    Buffer<Emitter> emitters;
    void func_001501C8(Part*);
    void f_001E548C();
};
void Actor::f_001E548C()
{
    if (config && config->enabled == 1) {
        for (int i = 0; i < parts.count; ++i) {
            func_001501C8(parts.at(i));
            emitters.at(i)->effect.func_0035227C(color);
        }
    }
}
