typedef unsigned int u32;
struct LayoutRenderer;
struct LayoutTrack_00231994 {
    short mode, slot;
    float value;
    LayoutRenderer* renderer;
    LayoutTrack_00231994() : mode(0), slot(-1), value(0.0f), renderer(0) {}
    void configure(LayoutRenderer* layout, short index, short playbackMode);
    void func_00231448();
    void func_002317C0(float);
};
typedef LayoutTrack_00231994 LayoutTrack;
void LayoutTrack_00231994::configure(LayoutRenderer* layout, short index, short playbackMode) {
    renderer = layout;
    slot = index;
    mode = playbackMode;
}
struct Panel_006F16F4 { char pad0[0x1c]; LayoutRenderer* renderer; char pad[0x134-0x20]; LayoutTrack c1; LayoutTrack c2; LayoutTrack c3; void func_0044015C(); };
void Panel_006F16F4::func_0044015C() { c1.configure(renderer, 5, 2); c1.func_002317C0(1.0f); c2.configure(renderer, 6, 2); c2.func_002317C0(1.0f); c3.func_00231448(); }
