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

struct Save {unsigned char header[3],values[5],inventory[45],gap35[0x88-0x35],first[32],second[32],gapc8[3],a,b,c;unsigned short h;unsigned char d,e;unsigned short k;unsigned x,y;};
struct Actor {char pad[0x28];unsigned items[45],values[5];unsigned short h;char gapf2[7];unsigned char a,b,c,d,e;char gapfe[4];unsigned short k;unsigned x,y;FixedArray<unsigned char,64> first,second;void func_0025538C(Save&);};
void Actor::func_0025538C(Save& out){
    for(int i=0;i<45;++i)out.inventory[i]=items[i];
    for(int i=0;i<5;++i)out.values[i]=values[i];
    out.h=h;out.a=a;out.b=b;out.c=c;out.d=d;out.e=e;out.k=k;out.x=x;out.y=y;
    for(int i=0;i<32;++i){out.first[i]=first[i];out.second[i]=second[i];}
}
