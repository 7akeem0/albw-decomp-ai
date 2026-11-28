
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
template<class T, int N>
struct FixedArray {
    T elements[N];

    T& operator[](unsigned index) {
        if (index < N) return elements[index];
        return elements[0];
    }

    void fill(T value) {
        for (int i = 0; i < N; ++i)
            elements[i] = value;
    }
};

struct Panel;
struct Manager { void func_0016656C(Panel*); void func_00166C00(int); };
extern Manager* data_0070B850;
struct Child;
struct State { void func_0066C2E0(int); };
struct Panel {
    char gap[0x1c]; LayoutRenderer* renderer; char gap20[0xbc-0x20];
    LayoutTrack track; State state; char gapc9[0xec-0xc9];
    FixedArray<Child*,13> rowA,rowB; char gap154[0x198-0x154];
    FixedArray<Child*,2> pair; char gap1a0[4]; Child* a; Child* b; Child* c;
    short selected; bool flag; int current;
    void func_00438C78(); void func_001B6C04(); void func_004B948C(Child*);
};
void Panel::func_00438C78() {
    func_001B6C04(); data_0070B850->func_0016656C(this);
    data_0070B850->func_00166C00(0);
    selected=-1; state.func_0066C2E0(0); flag=false;
    for(int i=0;i<2;++i) func_004B948C(pair[i]);
    if(current==-1) {
        for(int i=0;i<13;++i) func_004B948C(rowA[i]);
        func_004B948C(a); func_004B948C(b); func_004B948C(c);
    } else {
        for(int i=0;i<13;++i) func_004B948C(rowB[i]);
    }
    track.configure(renderer,6,0);
    track.func_002313DC();
}
