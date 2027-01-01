/* 20 functions from 0x103EC4C0 to 0x103ED460, found by Ghidra. */
// --- Worker 4 Wave 5 shared helper types ---
struct W5_FV3 { int a, b, c; };
struct W5_FBlk8 { int a, b; };
struct W5_FBlk16 { int a, b, c, d; };
struct __declspec(dllimport) FStringNoInit {
    unsigned char _d[0x0c];
    FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
};

// --- repacked from Worker 4 Wave 5 (0x103ECEE0) ---
class Base_103EFD60_103ECEE0 { public: unsigned char _b[0x2b4]; Base_103EFD60_103ECEE0(const Base_103EFD60_103ECEE0&); virtual ~Base_103EFD60_103ECEE0(); };
class Obj_103ECEE0 : public Base_103EFD60_103ECEE0 {
public:
    int i_2b8;
    W5_FBlk16 b16_2bc;
    W5_FBlk16 b16_2cc;
    W5_FBlk16 b16_2dc;
    W5_FBlk16 b16_2ec;
    W5_FBlk16 b16_2fc;
    W5_FBlk16 b16_30c;
    W5_FBlk16 b16_31c;
    W5_FBlk16 b16_32c;
    virtual ~Obj_103ECEE0();
};
Obj_103ECEE0* mk_Obj_103ECEE0(const Obj_103ECEE0& O) { return new Obj_103ECEE0(O); }
// --- Worker 4 Wave 6 shared helper types ---
struct W6_FV3 { int a, b, c; };
struct W6_FBlk8 { int a, b; };
struct W6_FBlk16 { int a, b, c, d; };

// --- repacked from Worker 4 Wave 6 (0x103ED0A0) ---
class Base_103EFD60_103ED0A0 { public: unsigned char _b[0x2b4]; Base_103EFD60_103ED0A0(const Base_103EFD60_103ED0A0&); virtual ~Base_103EFD60_103ED0A0(); };
class Obj_103ED0A0 : public Base_103EFD60_103ED0A0 {
public:
    W6_FV3 v_2b8;
    int i_2c4;
    W6_FV3 v_2c8;
    virtual ~Obj_103ED0A0();
};
Obj_103ED0A0* mk_Obj_103ED0A0(const Obj_103ED0A0& O) { return new Obj_103ED0A0(O); }
// --- repacked from Worker 4 Wave 7 (0x103ECA40) ---
class W7_Base_103E7CB0_ECA40 { public: unsigned char _b[0x264]; W7_Base_103E7CB0_ECA40(const W7_Base_103E7CB0_ECA40&); virtual ~W7_Base_103E7CB0_ECA40(); };
class Obj_103ECA40 : public W7_Base_103E7CB0_ECA40 {
public:
    unsigned char u8_268, u8_269;
    unsigned bf_26c_0 : 1;
    unsigned bf_26c_1 : 1;
    int i_270, i_274;
    W5_FV3 v_278;
    int i_284, i_288, i_28c, i_290, i_294;
    W5_FV3 v_298;
    W5_FV3 v_2a4;
    int i_2b0, i_2b4, i_2b8;
    FStringNoInit s_2bc;
    virtual ~Obj_103ECA40();
};
Obj_103ECA40* w7_mk_103ECA40(const Obj_103ECA40& O) { return new Obj_103ECA40(O); }

// --- repacked from Worker 4 Wave 8 (0x103ED200) ---
struct W8_ED200_S12 { unsigned int d[3]; W8_ED200_S12(const W8_ED200_S12&); ~W8_ED200_S12(); };
struct W8_ED200_W12 { W8_ED200_S12 s; ~W8_ED200_W12(); };
class W8_ED200_Base { public: unsigned char _b[0x264]; W8_ED200_Base(const W8_ED200_Base&); virtual ~W8_ED200_Base(); };
class Obj_103ED200 : public W8_ED200_Base {
public:
    unsigned int bf268:1;
    W8_ED200_W12 w26c;
    int i278, i27c, i280;
    unsigned int bf284:1;
    virtual ~Obj_103ED200();
};
Obj_103ED200* w8_emit_103ED200(const Obj_103ED200& o) { return new Obj_103ED200(o); }
// --- repacked from Worker 4 Wave 19 (0x103ED300) ---
enum W19_ENoInit_ED300 { W19_E_NoInit_ED300 = 0 };
struct __declspec(dllimport) W19_FA_ED300 { void* Data; int ArrayNum; int ArrayMax; W19_FA_ED300(W19_ENoInit_ED300); ~W19_FA_ED300(); };
struct W19_FW_ED300 { W19_FA_ED300 a; W19_FW_ED300() : a(W19_E_NoInit_ED300) {} ~W19_FW_ED300(); };
struct W19_B_ED300 { unsigned char _b[0x268]; W19_B_ED300(); virtual ~W19_B_ED300(); };
struct W19_O_ED300 : public W19_B_ED300 { W19_FW_ED300 w; __declspec(dllexport) W19_O_ED300(); virtual ~W19_O_ED300(); };
W19_O_ED300::W19_O_ED300() {}

// --- repacked from Worker 4 Wave 31 (0x103ECCE0) ---
struct W31_Base_103ECCE0 { W31_Base_103ECCE0(); virtual ~W31_Base_103ECCE0(); };
struct __declspec(dllexport) W31_Deriv_103ECCE0 : public W31_Base_103ECCE0 { W31_Deriv_103ECCE0(); virtual ~W31_Deriv_103ECCE0(); };
W31_Deriv_103ECCE0::W31_Deriv_103ECCE0() {}

// --- repacked from Worker 4 Wave 31 (0x103ED380) ---
struct W31_Base_103ED380 { W31_Base_103ED380(); virtual ~W31_Base_103ED380(); };
struct __declspec(dllexport) W31_Deriv_103ED380 : public W31_Base_103ED380 { W31_Deriv_103ED380(); virtual ~W31_Deriv_103ED380(); };
W31_Deriv_103ED380::W31_Deriv_103ED380() {}

// --- repacked from Worker 4 Wave 33 (0x103EC7D0) ---
struct W33_VBase_103EC7D0 { W33_VBase_103EC7D0(const W33_VBase_103EC7D0&); virtual ~W33_VBase_103EC7D0(); };
struct __declspec(dllexport) W33_VDeriv_103EC7D0 : public W33_VBase_103EC7D0 { W33_VDeriv_103EC7D0(const W33_VDeriv_103EC7D0& o) : W33_VBase_103EC7D0(o) {} virtual ~W33_VDeriv_103EC7D0(); };

// --- repacked from Worker 4 Wave 33 (0x103ECD50) ---
struct W33_VBase_103ECD50 { W33_VBase_103ECD50(const W33_VBase_103ECD50&); virtual ~W33_VBase_103ECD50(); };
struct __declspec(dllexport) W33_VDeriv_103ECD50 : public W33_VBase_103ECD50 { W33_VDeriv_103ECD50(const W33_VDeriv_103ECD50& o) : W33_VBase_103ECD50(o) {} virtual ~W33_VDeriv_103ECD50(); };

// --- repacked from Worker 4 Wave 33 (0x103ED3F0) ---
struct W33_VBase_103ED3F0 { W33_VBase_103ED3F0(const W33_VBase_103ED3F0&); virtual ~W33_VBase_103ED3F0(); };
struct __declspec(dllexport) W33_VDeriv_103ED3F0 : public W33_VBase_103ED3F0 { W33_VDeriv_103ED3F0(const W33_VDeriv_103ED3F0& o) : W33_VBase_103ED3F0(o) {} virtual ~W33_VDeriv_103ED3F0(); };

// --- repacked from Worker 4 Wave 36 (0x103EC840) ---
struct W36_A_103EC840 { W36_A_103EC840(); virtual ~W36_A_103EC840(); };
struct W36_B_103EC840 : public W36_A_103EC840 { W36_B_103EC840() {} virtual ~W36_B_103EC840(); };
struct __declspec(dllexport) W36_C_103EC840 : public W36_B_103EC840 { W36_C_103EC840(); virtual ~W36_C_103EC840(); };
W36_C_103EC840::W36_C_103EC840() {}

// --- repacked from Worker 4 Wave 36 (0x103EC9C0) ---
struct W36_A_103EC9C0 { W36_A_103EC9C0(); virtual ~W36_A_103EC9C0(); };
struct W36_B_103EC9C0 : public W36_A_103EC9C0 { W36_B_103EC9C0() {} virtual ~W36_B_103EC9C0(); };
struct __declspec(dllexport) W36_C_103EC9C0 : public W36_B_103EC9C0 { W36_C_103EC9C0(); virtual ~W36_C_103EC9C0(); };
W36_C_103EC9C0::W36_C_103EC9C0() {}

// --- repacked from Worker 4 Wave 36 (0x103ECE60) ---
struct W36_A_103ECE60 { W36_A_103ECE60(); virtual ~W36_A_103ECE60(); };
struct W36_B_103ECE60 : public W36_A_103ECE60 { W36_B_103ECE60() {} virtual ~W36_B_103ECE60(); };
struct __declspec(dllexport) W36_C_103ECE60 : public W36_B_103ECE60 { W36_C_103ECE60(); virtual ~W36_C_103ECE60(); };
W36_C_103ECE60::W36_C_103ECE60() {}

// --- repacked from Worker 4 Wave 37 (0x103EC8C0) ---
struct W37_CA_103EC8C0 { W37_CA_103EC8C0(const W37_CA_103EC8C0&); virtual ~W37_CA_103EC8C0(); };
struct W37_CB_103EC8C0 : public W37_CA_103EC8C0 { W37_CB_103EC8C0(const W37_CB_103EC8C0& o) : W37_CA_103EC8C0(o) {} virtual ~W37_CB_103EC8C0(); };
struct __declspec(dllexport) W37_CC_103EC8C0 : public W37_CB_103EC8C0 { W37_CC_103EC8C0(const W37_CC_103EC8C0& o) : W37_CB_103EC8C0(o) {} virtual ~W37_CC_103EC8C0(); };

// --- repacked from Worker 4 Wave 37 (0x103EC940) ---
struct W37_CA_103EC940 { W37_CA_103EC940(const W37_CA_103EC940&); virtual ~W37_CA_103EC940(); };
struct W37_CB_103EC940 : public W37_CA_103EC940 { W37_CB_103EC940(const W37_CB_103EC940& o) : W37_CA_103EC940(o) {} virtual ~W37_CB_103EC940(); };
struct __declspec(dllexport) W37_CC_103EC940 : public W37_CB_103EC940 { W37_CC_103EC940(const W37_CC_103EC940& o) : W37_CB_103EC940(o) {} virtual ~W37_CC_103EC940(); };
