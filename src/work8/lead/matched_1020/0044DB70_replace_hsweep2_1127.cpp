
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

struct SafeText_006F5980 {
    virtual ~SafeText_006F5980() {} virtual void assure() const;
    const char* text;
    SafeText_006F5980(const char* const& value) : text(value) {}
};

struct Point { float x,y; }; struct Pane { char prefix[0x1c]; Point position; };
struct Child { void func_004490C4(int); };
struct Manager { bool func_0058D888(); void func_005191CC(const Point&,unsigned char); };
extern Manager* data_007142C8;
struct Panel {
    char gap00[0x1c];
    LayoutRenderer* renderer;
    char gap20[0x6c];
    LayoutTrack track;
    char gap98[0x70];
    unsigned char selection;
    char gap109[0x13];
    Pane* pane;
    char gap120[0xc];
    Child* child;
    void func_00533078(const SafeText_006F5980&,int); void func_0044DB70();
};
void Panel::func_0044DB70() {

    track.configure(renderer,5,0);
    track.func_002317C0(1.0f);
    if(data_007142C8->func_0058D888()) {
        data_007142C8->func_005191CC(Point(pane->position),selection);
    }
    if(child) child->func_004490C4(0);
    func_00533078(SafeText_006F5980("SE_S_MAP_PIN_POP_MENU"),0);

}
