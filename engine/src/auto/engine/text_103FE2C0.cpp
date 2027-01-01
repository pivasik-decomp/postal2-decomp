// --- repacked from Worker 4 USubsystem copy-ctor batch (0x103FE7E0) ---
#pragma pack(push, 4)
class __declspec(dllimport) USubsystem {
public:
    unsigned char _u[0x24];
    USubsystem(const USubsystem& Other);
    virtual ~USubsystem();
};
class __declspec(novtable) FExec_103FE7E0 {
public:
    virtual void ExecStub() = 0;
};
class Obj_103FE7E0 : public USubsystem, public FExec_103FE7E0 {
public:
    int f_2c;
    int f_30;
    int f_34;
    int f_38;
    int f_3c;
    int f_40;
    int f_44;
    int f_48;
    int f_4c;
    int f_50;
    int f_54;
    int f_58;
    int f_5c;
    int f_60;
    int f_64;
    int f_68;
    int f_6c;
    int f_70;
    int f_74;
    int f_78;
    int f_7c;
    int f_80;
    int f_84;
    int f_88;
    int f_8c;
    int f_90;
    int f_94;
    int f_98;
    int f_9c;
    int f_a0;
    int f_a4;
    int f_a8;
    int f_ac;
    int f_b0;
    int f_b4;
    int f_b8;
    int f_bc;
    int f_c0;
    int f_c4;
    int f_c8;
    int f_cc;
    int f_d0;
    int f_d4;
    int f_d8;
    int f_dc;
    int f_e0;
    int f_e4;
    int f_e8;
    int f_ec;
    int f_f0;
    int f_f4;
    int f_f8;
    int f_fc;
    int f_100;
    int f_104;
    int f_108;
    int f_10c;
    Obj_103FE7E0(const Obj_103FE7E0& Other);
};
Obj_103FE7E0::Obj_103FE7E0(const Obj_103FE7E0& O)
    : USubsystem(O) {
    f_2c = O.f_2c;
    f_30 = O.f_30;
    f_34 = O.f_34;
    f_38 = O.f_38;
    f_3c = O.f_3c;
    f_40 = O.f_40;
    f_44 = O.f_44;
    f_48 = O.f_48;
    f_4c = O.f_4c;
    f_50 = O.f_50;
    f_54 = O.f_54;
    f_58 = O.f_58;
    f_5c = O.f_5c;
    f_60 = O.f_60;
    f_64 = O.f_64;
    f_68 = O.f_68;
    f_6c = O.f_6c;
    f_70 = O.f_70;
    f_74 = O.f_74;
    f_78 = O.f_78;
    f_7c = O.f_7c;
    f_80 = O.f_80;
    f_84 = O.f_84;
    f_88 = O.f_88;
    f_8c = O.f_8c;
    f_90 = O.f_90;
    f_94 = O.f_94;
    f_98 = O.f_98;
    f_9c = O.f_9c;
    f_a0 = O.f_a0;
    f_a4 = O.f_a4;
    f_a8 = O.f_a8;
    f_ac = O.f_ac;
    f_b0 = O.f_b0;
    f_b4 = O.f_b4;
    f_b8 = O.f_b8;
    f_bc = O.f_bc;
    f_c0 = O.f_c0;
    f_c4 = O.f_c4;
    f_c8 = O.f_c8;
    f_cc = O.f_cc;
    f_d0 = O.f_d0;
    f_d4 = O.f_d4;
    f_d8 = O.f_d8;
    f_dc = O.f_dc;
    f_e0 = O.f_e0;
    f_e4 = O.f_e4;
    f_e8 = O.f_e8;
    f_ec = O.f_ec;
    f_f0 = O.f_f0;
    f_f4 = O.f_f4;
    f_f8 = O.f_f8;
    f_fc = O.f_fc;
    f_100 = O.f_100;
    f_104 = O.f_104;
    f_108 = O.f_108;
    f_10c = O.f_10c;
}
#pragma pack(pop)

// --- repacked from Worker 4 derived UObject copy-ctor batch (0x103FE620) ---
#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _u[0x24];
    UObject(const UObject& O);
    virtual ~UObject();
};
struct __declspec(dllimport) FSphere {
    unsigned char _d[16];
    FSphere(const FSphere& O);
};
struct FBlk16_E620 { int a, b, c, d; };
struct FV3_E620 { int a, b, c; };
struct FSub12_E2360 { unsigned char _d[12]; FSub12_E2360(const FSub12_E2360&); ~FSub12_E2360(); };
struct FSub12_E22A0 { unsigned char _d[12]; FSub12_E22A0(const FSub12_E22A0&); ~FSub12_E22A0(); };
class UPrim_E620 : public UObject {
public:
    FBlk16_E620 b_28;
    FV3_E620 v_38;
    FSphere s_44;
    UPrim_E620(const UPrim_E620& O)
        : UObject(O), b_28(O.b_28), v_38(O.v_38), s_44(O.s_44) {}
    virtual ~UPrim_E620();
};
class Obj_103FE620 : public UPrim_E620 {
public:
    FSub12_E2360 s_54;
    FSub12_E22A0 s_60;
    FBlk16_E620 b_6c;
    FV3_E620 v_7c;
    Obj_103FE620(const Obj_103FE620& O);
};
Obj_103FE620::Obj_103FE620(const Obj_103FE620& O)
    : UPrim_E620(O), s_54(O.s_54), s_60(O.s_60) {
    b_6c = O.b_6c; v_7c = O.v_7c;
}
#pragma pack(pop)
// --- Worker 4 Wave 6 shared helper types ---
struct W6_FV3 { int a, b, c; };
struct W6_FBlk8 { int a, b; };
struct W6_FBlk16 { int a, b, c, d; };

// --- repacked from Worker 4 Wave 6 (0x103FEC60) ---
class Base_10402300_103FEC60 { public: unsigned char _b[0x38]; Base_10402300_103FEC60(const Base_10402300_103FEC60&); virtual ~Base_10402300_103FEC60(); };
class Obj_103FEC60 : public Base_10402300_103FEC60 {
public:
    unsigned char u8_3c;
    unsigned bf_40_0 : 1;
    unsigned bf_40_1 : 1;
    unsigned bf_40_2 : 1;
    unsigned bf_40_3 : 1;
    unsigned char u8_44;
    virtual ~Obj_103FEC60();
};
Obj_103FEC60* mk_Obj_103FEC60(const Obj_103FEC60& O) { return new Obj_103FEC60(O); }


// --- repacked from text_103FE2C0.obj (0x103FF000) ---
#pragma pack(push, 4)
struct __declspec(dllimport) W10_FStr_FF000 {
    char pad[12];
    W10_FStr_FF000(const W10_FStr_FF000& O);
    ~W10_FStr_FF000();
};
struct W10_Sub44_FF000 {
    char pad[0x44];
    W10_Sub44_FF000(const W10_Sub44_FF000& O);
    ~W10_Sub44_FF000();
};
struct W10_ArrBase_FF000 {
    void* Data; int Num; int Max;
    W10_ArrBase_FF000(const W10_ArrBase_FF000& O);
    ~W10_ArrBase_FF000();
};
struct W10_Arr_FF000 : public W10_ArrBase_FF000 {
    W10_Arr_FF000(const W10_Arr_FF000& O) : W10_ArrBase_FF000(O) {}
    ~W10_Arr_FF000() {}
};
class W10_V1_FF000 {
public:
    char pad[0x24];
    virtual ~W10_V1_FF000();
};
class W10_V2_FF000 {
public:
    char pad[0xe4];
    virtual void vfn_ff000();
};
class W10_Base_FF000 : public W10_V1_FF000, public W10_V2_FF000 {
public:
    W10_Base_FF000(const W10_Base_FF000& O);
    virtual ~W10_Base_FF000();
};
class W10_Der_FF000 : public W10_Base_FF000 {
public:
    int f_110; int f_114; int f_118;
    W10_Sub44_FF000 s_11c;
    W10_Arr_FF000 s_160;
    W10_Arr_FF000 s_16c;
    int f_178; int f_17c; int f_180; int f_184; int f_188; int f_18c; int f_190;
    double f_194;
    W10_FStr_FF000 s_19c;
    unsigned int b_1a8 : 1;
    W10_Der_FF000(const W10_Der_FF000& O);
    virtual ~W10_Der_FF000() {}
    virtual void vfn_ff000() {}
};
W10_Der_FF000::W10_Der_FF000(const W10_Der_FF000& O)
    : W10_Base_FF000(O), f_110(O.f_110), f_114(O.f_114), f_118(O.f_118),
      s_11c(O.s_11c), s_160(O.s_160), s_16c(O.s_16c),
      f_178(O.f_178), f_17c(O.f_17c), f_180(O.f_180), f_184(O.f_184),
      f_188(O.f_188), f_18c(O.f_18c), f_190(O.f_190), f_194(O.f_194),
      s_19c(O.s_19c) {
    b_1a8 = O.b_1a8;
}
#pragma pack(pop)

// --- repacked from Worker 4 Wave 34 (0x103FE530) ---
struct W34_VBase_103FE530 { W34_VBase_103FE530(const W34_VBase_103FE530&); virtual ~W34_VBase_103FE530(); };
struct __declspec(dllexport) W34_VDeriv_103FE530 : public W34_VBase_103FE530 { W34_VDeriv_103FE530(const W34_VDeriv_103FE530& o) : W34_VBase_103FE530(o) {} virtual ~W34_VDeriv_103FE530(); };

// --- repacked from Worker 4 Wave 37 (0x103FE5A0) ---
struct W37_A_103FE5A0 { W37_A_103FE5A0(); virtual ~W37_A_103FE5A0(); };
struct W37_B_103FE5A0 : public W37_A_103FE5A0 { W37_B_103FE5A0() {} virtual ~W37_B_103FE5A0(); };
struct __declspec(dllexport) W37_C_103FE5A0 : public W37_B_103FE5A0 { W37_C_103FE5A0(); virtual ~W37_C_103FE5A0(); };
W37_C_103FE5A0::W37_C_103FE5A0() {}

// --- repacked from Worker 4 Wave 37 (0x103FED30) ---
struct W37_A_103FED30 { W37_A_103FED30(); virtual ~W37_A_103FED30(); };
struct W37_B_103FED30 : public W37_A_103FED30 { W37_B_103FED30() {} virtual ~W37_B_103FED30(); };
struct __declspec(dllexport) W37_C_103FED30 : public W37_B_103FED30 { W37_C_103FED30(); virtual ~W37_C_103FED30(); };
W37_C_103FED30::W37_C_103FED30() {}

// --- repacked from Worker 4 Wave 38 (0x103FE4A0) ---
struct W38_4A_103FE4A0 { W38_4A_103FE4A0(); virtual ~W38_4A_103FE4A0(); };
struct W38_4B_103FE4A0 : public W38_4A_103FE4A0 { W38_4B_103FE4A0() {} virtual ~W38_4B_103FE4A0(); };
struct W38_4C_103FE4A0 : public W38_4B_103FE4A0 { W38_4C_103FE4A0() {} virtual ~W38_4C_103FE4A0(); };
struct __declspec(dllexport) W38_4D_103FE4A0 : public W38_4C_103FE4A0 { W38_4D_103FE4A0(); virtual ~W38_4D_103FE4A0(); };
W38_4D_103FE4A0::W38_4D_103FE4A0() {}

// --- repacked from Worker 4 Wave 38 (0x103FEBD0) ---
struct W38_4A_103FEBD0 { W38_4A_103FEBD0(); virtual ~W38_4A_103FEBD0(); };
struct W38_4B_103FEBD0 : public W38_4A_103FEBD0 { W38_4B_103FEBD0() {} virtual ~W38_4B_103FEBD0(); };
struct W38_4C_103FEBD0 : public W38_4B_103FEBD0 { W38_4C_103FEBD0() {} virtual ~W38_4C_103FEBD0(); };
struct __declspec(dllexport) W38_4D_103FEBD0 : public W38_4C_103FEBD0 { W38_4D_103FEBD0(); virtual ~W38_4D_103FEBD0(); };
W38_4D_103FEBD0::W38_4D_103FEBD0() {}

// --- repacked from Worker 5 Wave 22 (0x103FEF10) ---
struct S_103DD8B0 { unsigned char d[0x0c]; S_103DD8B0(const S_103DD8B0&); ~S_103DD8B0(); };
struct S_103DCAA0 { unsigned char d[0x0c]; S_103DCAA0(const S_103DCAA0&); ~S_103DCAA0(); };
struct S_103E46E0 { unsigned char d[0x0c]; S_103E46E0(const S_103E46E0&); ~S_103E46E0(); };
struct W_40 : public S_103E46E0 {
    int f0c;
    int f10;
    void Post();
    W_40(const W_40& o) : S_103E46E0(o), f0c(0), f10(o.f10) { Post(); }
    ~W_40();
};
struct W_40_W : public W_40 {
    W_40_W(const W_40_W& o) : W_40(o) {}
    ~W_40_W() {}
};
struct Child_103FEF10 : public UObject {
    S_103DD8B0 f28;
    S_103DCAA0 f34;
    W_40_W f40;
    int f54;
    int f58;
    Child_103FEF10(const Child_103FEF10& o);
    virtual ~Child_103FEF10();
};
Child_103FEF10::Child_103FEF10(const Child_103FEF10& o)
    : UObject(o), f28(o.f28), f34(o.f34), f40(o.f40), f54(o.f54), f58(o.f58) {}
