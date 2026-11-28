// The address tags identify the complete destructor and vtable to the relocation audit.
struct SafeString_vt006F5980_dt00688D9C {
    const char* text;
    SafeString_vt006F5980_dt00688D9C(const char* value) : text(value) {}
    virtual ~SafeString_vt006F5980_dt00688D9C() {}
};

namespace FileSelect {

typedef SafeString_vt006F5980_dt00688D9C SafeString;
typedef long long Int64;

struct InvalidId {
    Int64 value;
    InvalidId() : value(-1) {}
};

struct Pair {
    Int64 value;
    Pair() : value(0) {}
};

Int64 initialId = InvalidId().value;
Pair initialPair;

SafeString fileSelect("Mn_FileSelectB");
SafeString fileSelectButton("Mn_FileSelectBtn");
SafeString userName("T_UserName_00");
SafeString newFile("NewFile_00");
SafeString headlineText("T_HeadLineText_00");
SafeString headline00("HeadLineText_00");
SafeString headline01("HeadLineText_01");
SafeString headline02("HeadLineText_02");
SafeString headline03("HeadLineText_03");
SafeString headline04("HeadLineText_04");
SafeString headline05("HeadLineText_05");
SafeString headline06("HeadLineText_06");
SafeString headline07("HeadLineText_07");
SafeString headline08("HeadLineText_08");
SafeString headline09("HeadLineText_09");
SafeString headline10("HeadLineText_10");
SafeString fileFull("T_FileFull_00");
SafeString deleteText("T_Delete_00");

SafeString fileNodes[3] = {
    "N_FileOne_00", "N_FileTwo_00", "N_FileThree_00"
};
SafeString copyFileOne("N_CopyFileOne_00");
SafeString copyFileTwo("N_CopyFileTwo_00");
SafeString fileButtons[3] = {
    "B_FileOne_00", "B_FileTwo_00", "B_FileThree_00"
};
SafeString commands[6] = {
    "L_OK_00", "L_Copy_00", "L_Delete_00",
    "L_NormalMode_00", "L_HardMode_00", "L_SetName_00"
};

SafeString selectFrame0("N_SelectFrame_00");
SafeString selectFrame1("N_SelectFrame_00");
SafeString selectFrame2("N_SelectFrame_00");
SafeString selectFrame3("N_SelectFrame_00");
SafeString sageIcon("N_SageIcon_00");
SafeString emblemIcon("N_EmblemIcon_00");

} // namespace FileSelect
