class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* text) : text_(text) {}
    virtual void assureTermination() const;
private:
    const char* text_;
};
struct Clip {
    char pad00[8];
    float frame;
    unsigned word0c;
    float speed, lastFrame;
    unsigned word18;
    unsigned char looping;

    bool isEnd() const {
        bool end;
        if (speed >= 0.0f)
            end = frame == lastFrame;
        else
            end = frame <= 0.0f;
        return end;
    }
};
struct Clips {
    char pad00[0x14];
    Clip* data;
};
struct Bomb {
    char pad000[0x47c];
    Clips* clips;
    char pad480[4];
    struct LocalState { unsigned counter; } state;
};
extern "C" void func_0066A8D8(Bomb::LocalState*, int);
extern "C" void func_001507D8(Bomb*, const SafeString_006F5980&, int);
extern "C" void func_004E4FA4(Bomb* self)
{
    Clip& clip = self->clips->data[0];
    if (!clip.looping && clip.isEnd()) {
        func_0066A8D8(&self->state, 7);
        return;
    }
    func_001507D8(self, SafeString_006F5980("SE_BombL_FUSE"), 0);
}
