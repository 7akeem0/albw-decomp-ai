// Static initialization of a layout's names (game init function 005EB8B8).
// armcc generates the init function and the destructor registrations from the global definitions below.

// Reference to a NUL-terminated string.
struct TextRef {
    const char* text;
    TextRef(const char* string) : text(string) {}
};

// String: vtable at 006F5980, destructor 00688D9C (defined elsewhere).
struct Name_vt006F5980_dt00688D9C {
    const char* text;
    Name_vt006F5980_dt00688D9C(const char* s) : text(s) {}
    Name_vt006F5980_dt00688D9C(const TextRef& s) : text(s.text) {}
    virtual ~Name_vt006F5980_dt00688D9C();
    virtual void assureTermination() const;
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

long long sentinel_00714E10 = InvalidId().value;
PackedValue state_00714E18;
Name name_00714E20(TextRef("AudioFxSocket"));
Name names_0079D780[2] = {"AuxBus_A", "AuxBus_B"};
