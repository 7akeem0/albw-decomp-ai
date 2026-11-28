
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
struct Child {char pad[13];unsigned char current,next;void func_0012C718();};struct Panel {
    char gap00[0x1c];
    LayoutRenderer* renderer;
    char gap20[0x54];
    LayoutTrack a;
    LayoutTrack b;
    LayoutTrack c;
    LayoutTrack d;
    LayoutTrack e;
    LayoutTrack f;
    LayoutTrack g;
    char gapc8[0x98];
    int count;
    char gap164[0x40];
    Child* first;
    Child* second;
    Child* third;
    char gap1b0[0x4];
    int current;
    void func_001B6D40(); void func_00438F04();
};
void Panel::func_00438F04() {
func_001B6D40(); if(current==-1){
 if(first->current==3 && first->next==3){first->func_0012C718();a.func_00231448();d.func_002317C0(1.0f);}
 if(second->current==3 && second->next==3){second->func_0012C718();b.func_00231448();e.func_002317C0(1.0f);}
 if(third->current==3 && third->next==3){third->func_0012C718();c.func_00231448();f.func_002317C0(1.0f);}
}
    if(!count){g.configure(renderer,7,0); g.func_002317C0(1.0f);}
}
