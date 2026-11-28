namespace AttributeStatics {

typedef long long Id;
struct InvalidId {
    Id value;
    InvalidId() : value(-1) {}
};

struct ZeroId {
    Id value;
    ZeroId() : value(0) {}
};


struct TypeNode {
    const TypeNode* parent;
    TypeNode(const TypeNode* base) : parent(base) {}
};
extern TypeNode data_00714C9C;
extern TypeNode data_00714C90;
struct Globals {
    static signed char mode_0070B878;
    static TypeNode type_0070B880;
    static TypeNode type_0070B884;
    static Id invalid_0070B888;
    static ZeroId zero_0070B890;
};
// 0012F4E8 reads this signed byte for the text constructor.
signed char currentMode() { return Globals::mode_0070B878; }
struct AttributeName {
    const char* text;
    AttributeName(const char* name) : text(name) {}
    virtual ~AttributeName() {}
    virtual void assureTermination() const;
};
// 0012F1DC constructs these three names once, with the guard at 0070B87C.
const AttributeName* attributeNames()
{
    static const AttributeName names[] = { "RubyMode", "RubyColor", "AutoScale" };
    return names;
}
signed char Globals::mode_0070B878 = 0;
Id Globals::invalid_0070B888 = InvalidId().value;
ZeroId Globals::zero_0070B890;
TypeNode Globals::type_0070B880(&data_00714C9C);
TypeNode Globals::type_0070B884(&data_00714C90);

} // namespace AttributeStatics
