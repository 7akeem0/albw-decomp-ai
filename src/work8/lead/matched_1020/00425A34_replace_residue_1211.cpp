// carbon_rules sweep: 00425A34 56/60 -> 60/60; axes: P[helper SafeText_006F5980 value]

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
    SafeText_006F5980(const char* value) : text(value) {}
};
struct Sound { void func_002DF0B0(const SafeText_006F5980&,int); }; extern Sound* data_00711F50;
struct Panel {
    char gap00[0x1c];
    LayoutRenderer* renderer;
    char gap20[0x3c];
    LayoutTrack track;
    char gap68[0x10];
    bool alternate;
    void func_00533078(const SafeText_006F5980&,int); void func_00425A34();
};
void Panel::func_00425A34() {

    track.configure(renderer,2,0);
    track.func_002317C0(1.0f);
    data_00711F50->func_002DF0B0(SafeText_006F5980("SE_S_TALK_SELECT_START"),0);
    if(alternate) func_00533078(SafeText_006F5980("SE_S_TALK_DECIDE_YES"),0);
    else func_00533078(SafeText_006F5980("SE_S_TALK_DECIDE_NO"),0);

}
