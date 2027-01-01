/* 18 functions from 0x103E8CA0 to 0x103E98A0, found by Ghidra. */
// --- Worker 4 Wave 5 shared helper types ---
struct W5_FV3 { int a, b, c; };
struct W5_FBlk8 { int a, b; };
struct W5_FBlk16 { int a, b, c, d; };
struct __declspec(dllimport) FStringNoInit {
    unsigned char _d[0x0c];
    FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
};

// --- repacked from Worker 4 Wave 5 (0x103E8DC0) ---
class Base_103ECA40_103E8DC0 { public: unsigned char _b[0x2c4]; Base_103ECA40_103E8DC0(const Base_103ECA40_103E8DC0&); virtual ~Base_103ECA40_103E8DC0(); };
class Obj_103E8DC0 : public Base_103ECA40_103E8DC0 {
public:
    int i_2c8;
    int i_2cc;
    int i_2d0;
    unsigned bf_2d4_0 : 1;
    unsigned bf_2d4_1 : 1;
    unsigned bf_2d4_2 : 1;
    unsigned bf_2d4_3 : 1;
    unsigned bf_2d4_4 : 1;
    unsigned bf_2d4_5 : 1;
    int i_2d8;
    int i_2dc;
    int i_2e0;
    int i_2e4;
    int i_2e8;
    virtual ~Obj_103E8DC0();
};
Obj_103E8DC0* mk_Obj_103E8DC0(const Obj_103E8DC0& O) { return new Obj_103E8DC0(O); }

// --- repacked from Worker 4 Wave 6 (0x103E94B0) ---
class Base_103E7CB0_94B0 { public: unsigned char _b[0x264]; Base_103E7CB0_94B0(const Base_103E7CB0_94B0&); virtual ~Base_103E7CB0_94B0(); };
class Obj_103E94B0 : public Base_103E7CB0_94B0 {
public:
    unsigned char u8_268;
    int i_26c;
    W5_FV3 v_270;
    W5_FBlk16 b16_27c;
    int i_28c;
    W5_FBlk16 b16_290;
    int i_2a0;
    W5_FBlk16 b16_2a4;
    int i_2b4;
    int i_2b8;
    int i_2bc;
    unsigned bf_2c0_0 : 1;
    virtual ~Obj_103E94B0();
};
Obj_103E94B0* mk_Obj_103E94B0(const Obj_103E94B0& O) { return new Obj_103E94B0(O); }

// --- repacked from Worker 4 Wave 8 (0x103E9350) ---
struct W8_E9350_S12 { unsigned int d[3]; W8_E9350_S12(const W8_E9350_S12&); ~W8_E9350_S12(); };
struct W8_E9350_W12 { W8_E9350_S12 s; ~W8_E9350_W12(); };
class W8_E9350_Base { public: unsigned char _b[0x2e8]; W8_E9350_Base(const W8_E9350_Base&); virtual ~W8_E9350_Base(); };
class Obj_103E9350 : public W8_E9350_Base {
public:
    unsigned int bf0:1, bf1:1, bf2:1;
    W8_E9350_W12 w2f0;
    virtual ~Obj_103E9350();
};
Obj_103E9350* w8_emit_103E9350(const Obj_103E9350& o) { return new Obj_103E9350(o); }
// --- repacked from Worker 4 Wave 19 (0x103E9430) ---
enum W19_ENoInit_E9430 { W19_E_NoInit_E9430 = 0 };
struct __declspec(dllimport) W19_FA_E9430 { void* Data; int ArrayNum; int ArrayMax; W19_FA_E9430(W19_ENoInit_E9430); ~W19_FA_E9430(); };
struct W19_FW_E9430 { W19_FA_E9430 a; W19_FW_E9430() : a(W19_E_NoInit_E9430) {} ~W19_FW_E9430(); };
struct W19_B_E9430 { unsigned char _b[0x2ec]; W19_B_E9430(); virtual ~W19_B_E9430(); };
struct W19_O_E9430 : public W19_B_E9430 { W19_FW_E9430 w; __declspec(dllexport) W19_O_E9430(); virtual ~W19_O_E9430(); };
W19_O_E9430::W19_O_E9430() {}

// --- repacked from Worker 4 Wave 30 (0x103E9010) ---
struct W30_Base_103E9010 { W30_Base_103E9010(); virtual ~W30_Base_103E9010(); };
struct __declspec(dllexport) W30_Deriv_103E9010 : public W30_Base_103E9010 { W30_Deriv_103E9010(); virtual ~W30_Deriv_103E9010(); };
W30_Deriv_103E9010::W30_Deriv_103E9010() {}

// --- repacked from Worker 4 Wave 31 (0x103E9730) ---
struct W31_Base_103E9730 { W31_Base_103E9730(); virtual ~W31_Base_103E9730(); };
struct __declspec(dllexport) W31_Deriv_103E9730 : public W31_Base_103E9730 { W31_Deriv_103E9730(); virtual ~W31_Deriv_103E9730(); };
W31_Deriv_103E9730::W31_Deriv_103E9730() {}

// --- repacked from Worker 4 Wave 32 (0x103E8D30) ---
struct W32_CBase_103E8D30 { char pad[0x288]; W32_CBase_103E8D30(const W32_CBase_103E8D30&); virtual ~W32_CBase_103E8D30(); };
struct __declspec(dllexport) W32_CDeriv_103E8D30 : public W32_CBase_103E8D30 { int x; W32_CDeriv_103E8D30(const W32_CDeriv_103E8D30& o) : W32_CBase_103E8D30(o), x(o.x) {} virtual ~W32_CDeriv_103E8D30(); };

// --- repacked from Worker 4 Wave 33 (0x103E9080) ---
struct W33_VBase_103E9080 { W33_VBase_103E9080(const W33_VBase_103E9080&); virtual ~W33_VBase_103E9080(); };
struct __declspec(dllexport) W33_VDeriv_103E9080 : public W33_VBase_103E9080 { W33_VDeriv_103E9080(const W33_VDeriv_103E9080& o) : W33_VBase_103E9080(o) {} virtual ~W33_VDeriv_103E9080(); };

// --- repacked from Worker 4 Wave 33 (0x103E9190) ---
struct W33_VBase_103E9190 { W33_VBase_103E9190(const W33_VBase_103E9190&); virtual ~W33_VBase_103E9190(); };
struct __declspec(dllexport) W33_VDeriv_103E9190 : public W33_VBase_103E9190 { W33_VDeriv_103E9190(const W33_VDeriv_103E9190& o) : W33_VBase_103E9190(o) {} virtual ~W33_VDeriv_103E9190(); };

// --- repacked from Worker 4 Wave 33 (0x103E96C0) ---
struct W33_VBase_103E96C0 { W33_VBase_103E96C0(const W33_VBase_103E96C0&); virtual ~W33_VBase_103E96C0(); };
struct __declspec(dllexport) W33_VDeriv_103E96C0 : public W33_VBase_103E96C0 { W33_VDeriv_103E96C0(const W33_VDeriv_103E96C0& o) : W33_VBase_103E96C0(o) {} virtual ~W33_VDeriv_103E96C0(); };

// --- repacked from Worker 4 Wave 36 (0x103E97A0) ---
struct W36_A_103E97A0 { W36_A_103E97A0(); virtual ~W36_A_103E97A0(); };
struct W36_B_103E97A0 : public W36_A_103E97A0 { W36_B_103E97A0() {} virtual ~W36_B_103E97A0(); };
struct __declspec(dllexport) W36_C_103E97A0 : public W36_B_103E97A0 { W36_C_103E97A0(); virtual ~W36_C_103E97A0(); };
W36_C_103E97A0::W36_C_103E97A0() {}

// --- repacked from Worker 4 Wave 37 (0x103E9820) ---
struct W37_CA_103E9820 { W37_CA_103E9820(const W37_CA_103E9820&); virtual ~W37_CA_103E9820(); };
struct W37_CB_103E9820 : public W37_CA_103E9820 { W37_CB_103E9820(const W37_CB_103E9820& o) : W37_CA_103E9820(o) {} virtual ~W37_CB_103E9820(); };
struct __declspec(dllexport) W37_CC_103E9820 : public W37_CB_103E9820 { W37_CC_103E9820(const W37_CC_103E9820& o) : W37_CB_103E9820(o) {} virtual ~W37_CC_103E9820(); };

// --- repacked from Worker 4 Wave 38 (0x103E92C0) ---
struct W38_4A_103E92C0 { W38_4A_103E92C0(); virtual ~W38_4A_103E92C0(); };
struct W38_4B_103E92C0 : public W38_4A_103E92C0 { W38_4B_103E92C0() {} virtual ~W38_4B_103E92C0(); };
struct W38_4C_103E92C0 : public W38_4B_103E92C0 { W38_4C_103E92C0() {} virtual ~W38_4C_103E92C0(); };
struct __declspec(dllexport) W38_4D_103E92C0 : public W38_4C_103E92C0 { W38_4D_103E92C0(); virtual ~W38_4D_103E92C0(); };
W38_4D_103E92C0::W38_4D_103E92C0() {}
