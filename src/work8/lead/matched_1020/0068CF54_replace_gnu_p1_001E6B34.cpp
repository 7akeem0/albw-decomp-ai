// 001E6B34 = out-of-line copy of D::checkDerivedRuntimeTypeInfoStatic (class tree A..E, then siblings of E and their subclasses).
#include "sead_rtti.h"
struct A { SEAD_RTTI_BASE(A) };
struct B : A { SEAD_RTTI_OVERRIDE(B, A) };
struct C : B { SEAD_RTTI_OVERRIDE(C, B) };
struct D : C { SEAD_RTTI_OVERRIDE(D, C) };
struct E : D {
    E();
    SEAD_RTTI_OVERRIDE(E, D)
};
E::E() {}
// 0068C824
struct K0 : E {
    K0();
    SEAD_RTTI_OVERRIDE(K0, E)
};
K0::K0() {}
// 0068C8DC
struct K1 : E {
    K1();
    SEAD_RTTI_OVERRIDE(K1, E)
};
K1::K1() {}
// 0068C994
struct K2 : E {
    K2();
    SEAD_RTTI_OVERRIDE(K2, E)
};
K2::K2() {}
// 0068CA4C
struct K3 : E {
    K3();
    SEAD_RTTI_OVERRIDE(K3, E)
};
K3::K3() {}
// 0068CB04
struct K4 : E {
    K4();
    SEAD_RTTI_OVERRIDE(K4, E)
};
K4::K4() {}
// 0068CBBC
struct K5 : E {
    K5();
    SEAD_RTTI_OVERRIDE(K5, E)
};
K5::K5() {}
// 0068CC74
struct K6 : E {
    K6();
    SEAD_RTTI_OVERRIDE(K6, E)
};
K6::K6() {}
// 0068CD2C
struct K7 : E {
    K7();
    SEAD_RTTI_OVERRIDE(K7, E)
};
K7::K7() {}
// 0068CDE4
struct K8 : E {
    K8();
    SEAD_RTTI_OVERRIDE(K8, E)
};
K8::K8() {}
// 0068CE9C
struct K9 : E {
    K9();
    SEAD_RTTI_OVERRIDE(K9, E)
};
K9::K9() {}
// 0068CF54
struct K10 : E {
    K10();
    SEAD_RTTI_OVERRIDE(K10, E)
};
K10::K10() {}
// 0068D00C
struct K11 : E {
    K11();
    SEAD_RTTI_OVERRIDE(K11, E)
};
K11::K11() {}
// 0068D0C4
struct K12 : E {
    K12();
    SEAD_RTTI_OVERRIDE(K12, E)
};
K12::K12() {}
// 0068D17C
struct K13 : E {
    K13();
    SEAD_RTTI_OVERRIDE(K13, E)
};
K13::K13() {}
// 0068D234
struct K14 : E {
    K14();
    SEAD_RTTI_OVERRIDE(K14, E)
};
K14::K14() {}
// 0068D2EC
struct K15 : E {
    K15();
    SEAD_RTTI_OVERRIDE(K15, E)
};
K15::K15() {}
// 0068D3A4
struct K16 : E {
    K16();
    SEAD_RTTI_OVERRIDE(K16, E)
};
K16::K16() {}
// 0068D45C
struct K17 : E {
    K17();
    SEAD_RTTI_OVERRIDE(K17, E)
};
K17::K17() {}
// 0068D514
struct K18 : E {
    K18();
    SEAD_RTTI_OVERRIDE(K18, E)
};
K18::K18() {}
// 0068D5CC
struct K19 : E {
    K19();
    SEAD_RTTI_OVERRIDE(K19, E)
};
K19::K19() {}
// 0068D684
struct K20 : E {
    K20();
    SEAD_RTTI_OVERRIDE(K20, E)
};
K20::K20() {}
// 0068D73C
struct K21 : E {
    K21();
    SEAD_RTTI_OVERRIDE(K21, E)
};
K21::K21() {}
// 0068D7F4
struct K22 : E {
    K22();
    SEAD_RTTI_OVERRIDE(K22, E)
};
K22::K22() {}
// 0068D8AC
struct K23 : E {
    K23();
    SEAD_RTTI_OVERRIDE(K23, E)
};
K23::K23() {}
// 0068D964
struct K24 : E {
    K24();
    SEAD_RTTI_OVERRIDE(K24, E)
};
K24::K24() {}
// 0068DA1C
struct K25 : E {
    K25();
    SEAD_RTTI_OVERRIDE(K25, E)
};
K25::K25() {}
// 0068DAD4
struct K26 : E {
    K26();
    SEAD_RTTI_OVERRIDE(K26, E)
};
K26::K26() {}
// 0068DB8C
struct K27 : E {
    K27();
    SEAD_RTTI_OVERRIDE(K27, E)
};
K27::K27() {}
// 0068DC44
struct K28 : E {
    K28();
    SEAD_RTTI_OVERRIDE(K28, E)
};
K28::K28() {}
// 0068DCFC
struct K29 : E {
    K29();
    SEAD_RTTI_OVERRIDE(K29, E)
};
K29::K29() {}
// 0068DDB4
struct K30 : E {
    K30();
    SEAD_RTTI_OVERRIDE(K30, E)
};
K30::K30() {}
// 0068DE6C
struct K31 : E {
    K31();
    SEAD_RTTI_OVERRIDE(K31, E)
};
K31::K31() {}
// 0068DF24
struct K32 : E {
    K32();
    SEAD_RTTI_OVERRIDE(K32, E)
};
K32::K32() {}
// 0068DFDC
struct K33 : E {
    K33();
    SEAD_RTTI_OVERRIDE(K33, E)
};
K33::K33() {}
// 0068E094
struct K34 : E {
    K34();
    SEAD_RTTI_OVERRIDE(K34, E)
};
K34::K34() {}
// 0068E14C
struct K35 : E {
    K35();
    SEAD_RTTI_OVERRIDE(K35, E)
};
K35::K35() {}
// 0068E204
struct K36 : E {
    K36();
    SEAD_RTTI_OVERRIDE(K36, E)
};
K36::K36() {}
// 0068E2BC
struct K37 : E {
    K37();
    SEAD_RTTI_OVERRIDE(K37, E)
};
K37::K37() {}
// 0068E374
struct K38 : E {
    K38();
    SEAD_RTTI_OVERRIDE(K38, E)
};
K38::K38() {}
// 0068E42C
struct K39 : E {
    K39();
    SEAD_RTTI_OVERRIDE(K39, E)
};
K39::K39() {}
// 0068E4E4
struct K40 : E {
    K40();
    SEAD_RTTI_OVERRIDE(K40, E)
};
K40::K40() {}
// 0068E59C
struct K41 : E {
    K41();
    SEAD_RTTI_OVERRIDE(K41, E)
};
K41::K41() {}
// 0068E654
struct K42 : E {
    K42();
    SEAD_RTTI_OVERRIDE(K42, E)
};
K42::K42() {}
// 0068E70C
struct K43 : E {
    K43();
    SEAD_RTTI_OVERRIDE(K43, E)
};
K43::K43() {}
// 0068E7C4
struct K44 : E {
    K44();
    SEAD_RTTI_OVERRIDE(K44, E)
};
K44::K44() {}
// 0068E87C
struct K45 : E {
    K45();
    SEAD_RTTI_OVERRIDE(K45, E)
};
K45::K45() {}
// 0068E934
struct K46 : E {
    K46();
    SEAD_RTTI_OVERRIDE(K46, E)
};
K46::K46() {}
// 0068E9EC
struct K47 : E {
    K47();
    SEAD_RTTI_OVERRIDE(K47, E)
};
K47::K47() {}
// 0068EAA4
struct K48 : E {
    K48();
    SEAD_RTTI_OVERRIDE(K48, E)
};
K48::K48() {}
// 0068EB5C
struct K49 : E {
    K49();
    SEAD_RTTI_OVERRIDE(K49, E)
};
K49::K49() {}
// 0068EC14
struct K50 : E {
    K50();
    SEAD_RTTI_OVERRIDE(K50, E)
};
K50::K50() {}
// 0068ECCC
struct H68ECCC : K21 {
    H68ECCC();
    SEAD_RTTI_OVERRIDE(H68ECCC, K21)
};
H68ECCC::H68ECCC() {}
// 0068EDD8
struct H68EDD8 : K29 {
    H68EDD8();
    SEAD_RTTI_OVERRIDE(H68EDD8, K29)
};
H68EDD8::H68EDD8() {}
// 0068EEE4
struct H68EEE4 : K36 {
    H68EEE4();
    SEAD_RTTI_OVERRIDE(H68EEE4, K36)
};
H68EEE4::H68EEE4() {}
// 0068EFF0
struct H68EFF0 : K37 {
    H68EFF0();
    SEAD_RTTI_OVERRIDE(H68EFF0, K37)
};
H68EFF0::H68EFF0() {}
