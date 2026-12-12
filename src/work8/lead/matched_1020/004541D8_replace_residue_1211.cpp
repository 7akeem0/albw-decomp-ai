// carbon_rules sweep: 004541D8 34/38 -> 38/38; axes: P[helper SafeText_006F5980 value]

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
extern const char data_006A5748[];
struct Panel {
    char gap00[0xd];
    unsigned char current;
    unsigned char next;
    char gap0f[0xd];
    LayoutRenderer* renderer;
    char gap20[0x7c];
    Panel* child;
    char gapa0[0x10];
    LayoutTrack track;
    void func_0012C718(); void func_00533078(const SafeText_006F5980&,int); void func_004541D8();
};
void Panel::func_004541D8() {

    if(current==3 && next==3) {
        track.configure(renderer,3,0);
        track.func_002317C0(1.0f); func_0012C718();
        if(child->current==3 && child->next==3) child->func_0012C718();
        func_00533078(SafeText_006F5980(data_006A5748),0);
    }
}
