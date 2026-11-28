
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

struct Panel {
    char prefix[0x1c]; LayoutRenderer* renderer; char gap[0x74-0x20];
    LayoutTrack a,b,c; char gap98[4]; signed char state;
    void func_001B6D40(); void func_00441CC8();
};
void Panel::func_00441CC8() {
    func_001B6D40();
    if(state==0 || state==1 || state==2 || state==7) {
        a.configure(renderer,3,0);
        a.func_002317C0(1.0f);
        if(c.slot!=7 || !c.func_00532C78()) {
            c.configure(renderer,7,0);
            c.func_002317C0(1.0f);
        }
    }
    if(state==3 || state==4 || state==5 || state==6) {
        b.configure(renderer,5,0);
        b.func_002317C0(1.0f);
        if(c.slot!=9 || !c.func_00532C78()) {
            c.configure(renderer,9,0);
            c.func_002317C0(1.0f);
        }
    }
}
