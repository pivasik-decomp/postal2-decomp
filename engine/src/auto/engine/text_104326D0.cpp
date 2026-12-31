struct FBase0C { int a, b, c; FBase0C& operator=(const FBase0C& O); };
struct FSub40B0 { int a, b, c; FSub40B0& operator=(const FSub40B0& O); };
struct FSub4000 { int a, b, c; FSub4000& operator=(const FSub4000& O); };
struct FSub1C50 { int a, b, c; FSub1C50& operator=(const FSub1C50& O); };
struct FSub27F0 { int a, b, c; FSub27F0& operator=(const FSub27F0& O); };
struct FSub4D90 { int a, b, c; FSub4D90& operator=(const FSub4D90& O); };
struct FSub35B0 { int a, b, c; FSub35B0& operator=(const FSub35B0& O); };
struct FSub33D0 { int a, b, c; FSub33D0& operator=(const FSub33D0& O); };
struct FSub6A20 { int a, b, c; FSub6A20& operator=(const FSub6A20& O); };
struct FSub12 { int v, b12, c12; };
#define DEF_WRAP(Name, Sub) \
struct Name : public FSub12, public Sub { \
    Name& operator=(const Name& O) { \
        const Name* p = &O; \
        Sub::operator=(*static_cast<const Sub*>(p)); \
        b12 = p->b12; c12 = p->c12; \
        return *this; \
    } \
}
DEF_WRAP(FWrap4D90, FSub4D90);
DEF_WRAP(FWrap35B0, FSub35B0);
DEF_WRAP(FWrap33D0, FSub33D0);
DEF_WRAP(FWrap6A20, FSub6A20);

struct FObj326D0 : public FBase0C {
    FSub40B0 s_0c;
    int f_18;
    FSub4000 s_1c;
    FSub4000 s_28;
    int f_34;
    FSub1C50 s_38;
    int f_44, f_48, f_4c, f_50;
    FSub1C50 s_54;
    int f_60, f_64, f_68, f_6c;
    int f_70, f_74, f_78, f_7c, f_80, f_84, f_88;
    FSub27F0 s_8c;
    FSub1C50 s_98;
    FWrap4D90 w_a4;
    FWrap35B0 w_bc;
    FWrap33D0 w_d4;
    FWrap6A20 w_ec;
    int f_104, f_108, f_10c, f_110, f_114, f_118;
    FObj326D0& operator=(const FObj326D0& O);
};
FObj326D0& FObj326D0::operator=(const FObj326D0& O) {
    FBase0C::operator=(O);
    s_0c = O.s_0c;
    f_18 = O.f_18;
    s_1c = O.s_1c;
    s_28 = O.s_28;
    s_38 = O.s_38;
    f_44 = O.f_44; f_48 = O.f_48; f_4c = O.f_4c;
    s_54 = O.s_54;
    f_60 = O.f_60; f_64 = O.f_64; f_68 = O.f_68;
    f_70 = O.f_70; f_74 = O.f_74; f_78 = O.f_78; f_7c = O.f_7c;
    f_80 = O.f_80; f_84 = O.f_84; f_88 = O.f_88;
    s_8c = O.s_8c;
    s_98 = O.s_98;
    w_a4 = O.w_a4;
    w_bc = O.w_bc;
    w_d4 = O.w_d4;
    w_ec = O.w_ec;
    f_104 = O.f_104; f_108 = O.f_108; f_10c = O.f_10c;
    f_110 = O.f_110; f_114 = O.f_114; f_118 = O.f_118;
    return *this;
}
