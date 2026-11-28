#include "sead_rtti.h"

typedef sead::RuntimeTypeInfo::Interface TypeInfo;

struct Type7278DC {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Root info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        return getRuntimeTypeInfoStatic() == type;
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
    {
        return checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

struct Type725B48 : Type7278DC {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Derive<Type7278DC> info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        if (getRuntimeTypeInfoStatic() == type)
            return true;
        return Type7278DC::checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
    {
        return checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

struct Type7278F4 : Type725B48 {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Derive<Type725B48> info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        if (getRuntimeTypeInfoStatic() == type)
            return true;
        return Type725B48::checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
    {
        return checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

struct Type726188 : Type7278F4 {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Derive<Type7278F4> info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        if (getRuntimeTypeInfoStatic() == type)
            return true;
        return Type7278F4::checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
    {
        return checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

struct Type726AC4 : Type726188 {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Derive<Type726188> info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        if (getRuntimeTypeInfoStatic() == type)
            return true;
        return Type726188::checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
    {
        return checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

struct Type726190 : Type726AC4 {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Derive<Type726AC4> info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        if (getRuntimeTypeInfoStatic() == type)
            return true;
        return Type726AC4::checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const;

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

bool Type726190::checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
{
    return checkDerivedRuntimeTypeInfoStatic(type);
}
