// Static initialization of a layout's names (game init function 005FCDF8).
// armcc generates the init function and the destructor registrations from the global definitions below.

// Reference to a NUL-terminated string.
struct TextRef {
    const char* text;
    TextRef(const char* string) : text(string) {}
};

// String: vtable at 006F5980, destructor 00688D9C (defined elsewhere).
struct Name_vt006F5980_dt00688D9C : TextRef {
    Name_vt006F5980_dt00688D9C(const TextRef& string) : TextRef(string) {}
    virtual ~Name_vt006F5980_dt00688D9C();
};
typedef Name_vt006F5980_dt00688D9C Name;

struct InvalidId {
    long long value;
    InvalidId() : value(-1) {}
};

#pragma pack(push, 4)
struct PackedValue {
    long long value;
    PackedValue() : value(0) {}
};
#pragma pack(pop)

long long sentinel_00709E98 = InvalidId().value;
PackedValue state_00709EA0;
Name name_00709EA8("DefaultShadowLink");
Name name_00709EB0("dsl_player_");
Name name_00709EB8("dsl_user_name");
