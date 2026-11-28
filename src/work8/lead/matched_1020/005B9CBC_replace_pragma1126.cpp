typedef long long Id;
typedef unsigned int u32;
struct InvalidId { Id value; InvalidId() : value(-1) {} };

struct ZeroId { Id value; ZeroId() : value(0) {} };

struct Word { u32 v; Word() : v(0) {} };
u32 head_00709C78 = 0;
Id invalid_00709C80 = InvalidId().value;
ZeroId zero_00709C88;
Word word_00709C7C;
u32 f() { return head_00709C78 + word_00709C7C.v + invalid_00709C80 + zero_00709C88.value; }
