
struct LayoutRenderer;
struct LayoutTrack_00231994 {
    short mode, slot; float frame; LayoutRenderer* renderer;
    void configure(LayoutRenderer* layout,short index) {
        renderer=layout; slot=index; mode=0;
    }
    void configure(LayoutRenderer*,short,short);
    void bind(short,short,LayoutRenderer*);
    void func_002317C0(float); void func_002313DC(); void func_00231524();
    void func_00231448(); bool func_00532C78();
};
typedef LayoutTrack_00231994 LayoutTrack;
void LayoutTrack_00231994::configure(LayoutRenderer* layout,short index,short playbackMode) {
    renderer=layout; slot=index; mode=playbackMode;
}
void LayoutTrack_00231994::bind(short playbackMode,short index,LayoutRenderer* layout) {
    renderer=layout; slot=index; mode=playbackMode;
}

struct State { void func_00659E20(int); }; struct Save { bool func_00556A74(); };
extern Save* data_0070FB60; extern void func_00231340(LayoutTrack*);
struct Panel {
    char gap00[0x1c];
    LayoutRenderer* renderer;
    State state;
    char gap21[0x23];
    LayoutTrack a;
    char gap50[0x18];
    LayoutTrack b;
    char gap74[0x5];
    bool flag;
    void func_00232478(); void func_001991F0();
};
void Panel::func_001991F0() {

    func_00232478();
    if (data_0070FB60->func_00556A74()) state.func_00659E20(1);
    else state.func_00659E20(3);
    func_00231340(&a); flag=false; b.configure(renderer,3);
    b.func_002313DC();
}
