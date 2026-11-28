// Type-check virtual of an RTTI root class. The type object is a function-local static of an inline
// getter: its guard and storage sit in one COMDAT data section (guard word, then the object) and are
// reached through two separate symbols, so the guard address is a literal of its own. The root type
// object's vtable is 006F5D00 (vptr 006F5D08); its slots are unused and were cleared by the linker.

class TypeInfo {
public:
    virtual bool isDerivedFrom(const TypeInfo* other) const = 0;
};

class RootTypeInfo_006F5D00 : public TypeInfo {
public:
    virtual bool isDerivedFrom(const TypeInfo* other) const;
};

class RttiRoot0057D8EC {
public:
    static const TypeInfo* getTypeInfo()
    {
        static RootTypeInfo_006F5D00 s_type;
        return &s_type;
    }
    virtual bool isA(const TypeInfo* type) const;
};

bool RttiRoot0057D8EC::isA(const TypeInfo* type) const
{
    return type == getTypeInfo();
}
