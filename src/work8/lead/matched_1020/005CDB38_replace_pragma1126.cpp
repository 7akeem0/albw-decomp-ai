namespace S {
typedef long long Id;
typedef unsigned int u32;
struct InvalidId { Id value; InvalidId() : value(-1) {} };

struct ZeroId { Id value; ZeroId() : value(0) {} };

struct Word { u32 v; Word() : v(0) {} };
struct Globals {
    static signed char head_0070BA08;
    static u32 mid_0070BA0C;
    static Word word_0070BA10;
    static Id invalid_0070BA18;
    static ZeroId zero_0070BA20;
};
signed char currentHead() { return Globals::head_0070BA08; }
u32 currentMid() { return Globals::mid_0070BA0C; }
signed char Globals::head_0070BA08 = 0;
u32 Globals::mid_0070BA0C = 0;
Id Globals::invalid_0070BA18 = InvalidId().value;
ZeroId Globals::zero_0070BA20;
Word Globals::word_0070BA10;
}
