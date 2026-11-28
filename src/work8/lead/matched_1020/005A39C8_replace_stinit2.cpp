// Static initialization of a duplicated kernel handle (game init function 005A39C8).
// The object's destructor 003CDC00 is defined elsewhere.
struct Result {
    unsigned value;
    // result codes with the top bit set are failures
    bool isFailure() const { unsigned sign = value >> 31; return sign != 0; }
};
extern "C" {
Result func_00115F10(unsigned* out, unsigned handle);  // svc 0x27: duplicate a handle
void func_0010A98C(Result result);                    // fatal-result handler
extern const unsigned ro_006B4958;                    // handle to duplicate
}

struct DuplicatedHandle_dt003CDC00 {
    unsigned handle;
    bool flagA;
    bool flagB;

    DuplicatedHandle_dt003CDC00() : handle(0)
    {
        unsigned duplicate = 0;
        Result result = func_00115F10(&duplicate, ro_006B4958);
        if (result.isFailure())
            func_0010A98C(result);
        handle = duplicate;
        flagA = false;
        flagB = false;
    }
    ~DuplicatedHandle_dt003CDC00();
};

DuplicatedHandle_dt003CDC00 handle_00716124;
