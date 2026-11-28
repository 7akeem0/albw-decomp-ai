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


struct Pane; struct Renderer { void func_00167E04(Pane*,bool); };
struct Track { void func_002316CC(float); };
struct Child { char pad[0x1c]; Renderer* renderer; char gap[0x5c-0x20]; Track track;
    char gap5d[0xac-0x5d]; Pane* pane; int id; };
struct Panel { char pad[0x108]; FixedArray<Child*,4> children; char gap[0x129-0x118];
    signed char first,second; void func_00467DC4(); };
void Panel::func_00467DC4() {
    for(int i=0;i<4;++i) {
        if(!children[i]) continue;
        int mode=0;
        if(children[i]->id==first) mode=children[i]->id==second?3:1;
        else if(children[i]->id==second) mode=2;
        Child* child=children[i];
        switch(mode) {
        case 0: child->renderer->func_00167E04(child->pane,false); break;
        case 1: child->renderer->func_00167E04(child->pane,true); child->track.func_002316CC(0.0f); break;
        case 2: child->renderer->func_00167E04(child->pane,true); child->track.func_002316CC(1.0f); break;
        case 3: child->renderer->func_00167E04(child->pane,true); child->track.func_002316CC(2.0f); break;
        }
    }
}
