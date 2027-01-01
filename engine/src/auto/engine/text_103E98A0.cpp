/* 12 functions from 0x103E98A0 to 0x103EA830, found by Ghidra. */
// --- Worker 4 Wave 5 shared helper types ---
struct W5_FV3 { int a, b, c; };
struct W5_FBlk8 { int a, b; };
struct W5_FBlk16 { int a, b, c, d; };
struct __declspec(dllimport) FStringNoInit {
    unsigned char _d[0x0c];
    FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
};

// --- repacked from Worker 4 Wave 5 (0x103EA3F0) ---
class Base_103E7CB0_103EA3F0 { public: unsigned char _b[0x264]; Base_103E7CB0_103EA3F0(const Base_103E7CB0_103EA3F0&); virtual ~Base_103E7CB0_103EA3F0(); };
class Obj_103EA3F0 : public Base_103E7CB0_103EA3F0 {
public:
    int i_268;
    unsigned bf_26c_0 : 1;
    unsigned bf_26c_1 : 1;
    unsigned bf_26c_2 : 1;
    unsigned bf_26c_3 : 1;
    int i_270;
    int i_274;
    int i_278;
    int i_27c;
    int i_280;
    int i_284;
    int i_288;
    W5_FV3 v_28c;
    int i_298;
    int i_29c;
    virtual ~Obj_103EA3F0();
};
Obj_103EA3F0* mk_Obj_103EA3F0(const Obj_103EA3F0& O) { return new Obj_103EA3F0(O); }

// --- repacked from Worker 4 Wave 6 (0x103E98A0) ---
class Base_103E7CB0_98A0 { public: unsigned char _b[0x264]; Base_103E7CB0_98A0(const Base_103E7CB0_98A0&); virtual ~Base_103E7CB0_98A0(); };
class Obj_103E98A0 : public Base_103E7CB0_98A0 {
public:
    int i_268;
    int i_26c;
    int i_270;
    int i_274;
    unsigned bf_278_0 : 1;
    unsigned bf_278_1 : 1;
    unsigned bf_278_2 : 1;
    unsigned bf_278_3 : 1;
    unsigned bf_278_4 : 1;
    unsigned bf_278_5 : 1;
    unsigned bf_278_6 : 1;
    unsigned bf_278_7 : 1;
    unsigned bf_278_8 : 1;
    unsigned bf_278_9 : 1;
    unsigned char u8_27c;
    unsigned char u8_27d;
    unsigned char u8_27e;
    unsigned char u8_27f;
    unsigned char u8_280;
    W5_FV3 v_284;
    int i_290;
    int i_294;
    int i_298;
    int i_29c;
    W5_FV3 v_2a0;
    W5_FV3 v_2ac;
    int i_2b8;
    int i_2bc;
    W5_FBlk16 b16_2c0;
    int i_2d0;
    int i_2d4;
    int i_2d8;
    int i_2dc;
    W5_FV3 v_2e0;
    W5_FV3 v_2ec;
    int i_2f8;
    FStringNoInit s_2fc;
    int i_308;
    W5_FBlk16 b16_30c;
    W5_FBlk16 b16_31c;
    W5_FBlk16 b16_32c;
    W5_FBlk16 b16_33c;
    int i_34c;
    int i_350;
    int i_354;
    int i_358;
    int i_35c;
    int i_360;
    int i_364;
    int i_368;
    W5_FV3 v_36c;
    W5_FV3 v_378;
    W5_FV3 v_384;
    int i_390;
    W5_FV3 v_394;
    int i_3a0;
    int i_3a4;
    int i_3a8;
    virtual ~Obj_103E98A0();
};
Obj_103E98A0* mk_Obj_103E98A0(const Obj_103E98A0& O) { return new Obj_103E98A0(O); }
// --- repacked from Worker 4 Wave 19 (0x103EA610) ---
enum W19_ENoInit_EA610 { W19_E_NoInit_EA610 = 0 };
struct __declspec(dllimport) W19_FA_EA610 { void* Data; int ArrayNum; int ArrayMax; W19_FA_EA610(W19_ENoInit_EA610); ~W19_FA_EA610(); };
struct W19_FW_EA610 { W19_FA_EA610 a; W19_FW_EA610() : a(W19_E_NoInit_EA610) {} ~W19_FW_EA610(); };
struct W19_B_EA610 { unsigned char _b[0x264]; W19_B_EA610(); virtual ~W19_B_EA610(); };
struct W19_M_EA610 : public W19_B_EA610 { W19_M_EA610() : W19_B_EA610() {} virtual ~W19_M_EA610(); };
struct W19_O_EA610 : public W19_M_EA610 { W19_FW_EA610 w; __declspec(dllexport) W19_O_EA610(); virtual ~W19_O_EA610(); };
W19_O_EA610::W19_O_EA610() {}

// --- repacked from Worker 4 Wave 31 (0x103EA310) ---
struct W31_Base_103EA310 { W31_Base_103EA310(); virtual ~W31_Base_103EA310(); };
struct __declspec(dllexport) W31_Deriv_103EA310 : public W31_Base_103EA310 { W31_Deriv_103EA310(); virtual ~W31_Deriv_103EA310(); };
W31_Deriv_103EA310::W31_Deriv_103EA310() {}

// --- repacked from Worker 4 Wave 31 (0x103EA750) ---
struct W31_Base_103EA750 { W31_Base_103EA750(); virtual ~W31_Base_103EA750(); };
struct __declspec(dllexport) W31_Deriv_103EA750 : public W31_Base_103EA750 { W31_Deriv_103EA750(); virtual ~W31_Deriv_103EA750(); };
W31_Deriv_103EA750::W31_Deriv_103EA750() {}

// --- repacked from Worker 4 Wave 33 (0x103EA380) ---
struct W33_VBase_103EA380 { W33_VBase_103EA380(const W33_VBase_103EA380&); virtual ~W33_VBase_103EA380(); };
struct __declspec(dllexport) W33_VDeriv_103EA380 : public W33_VBase_103EA380 { W33_VDeriv_103EA380(const W33_VDeriv_103EA380& o) : W33_VBase_103EA380(o) {} virtual ~W33_VDeriv_103EA380(); };

// --- repacked from Worker 4 Wave 33 (0x103EA7C0) ---
struct W33_VBase_103EA7C0 { W33_VBase_103EA7C0(const W33_VBase_103EA7C0&); virtual ~W33_VBase_103EA7C0(); };
struct __declspec(dllexport) W33_VDeriv_103EA7C0 : public W33_VBase_103EA7C0 { W33_VDeriv_103EA7C0(const W33_VDeriv_103EA7C0& o) : W33_VBase_103EA7C0(o) {} virtual ~W33_VDeriv_103EA7C0(); };

struct FVector { __declspec(dllimport) FVector(); float x, y, z; };

// --- repacked from Worker 4 Wave 42 (0x103EA590) ---
struct W42_A_103EA590 {
    W42_A_103EA590();
    virtual ~W42_A_103EA590();
};
struct W42_C_103EA590 : public W42_A_103EA590 {
    char pad[0x288];
    FVector m;
    W42_C_103EA590();
    virtual ~W42_C_103EA590();
};
W42_C_103EA590::W42_C_103EA590() {}
