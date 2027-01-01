/* 15 functions from 0x103F27E0 to 0x103F3460, found by Ghidra. */
// --- Worker 4 Wave 5 shared helper types ---
struct W5_FV3 { int a, b, c; };
struct W5_FBlk8 { int a, b; };
struct W5_FBlk16 { int a, b, c, d; };
struct __declspec(dllimport) FStringNoInit {
    unsigned char _d[0x0c];
    FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
};

// --- repacked from Worker 4 Wave 5 (0x103F30D0) ---
class Base_103ECA40_103F30D0 { public: unsigned char _b[0x2c4]; Base_103ECA40_103F30D0(const Base_103ECA40_103F30D0&); virtual ~Base_103ECA40_103F30D0(); };
class Obj_103F30D0 : public Base_103ECA40_103F30D0 {
public:
    int i_2c8;
    unsigned bf_2cc_0 : 1;
    unsigned bf_2cc_1 : 1;
    unsigned bf_2cc_2 : 1;
    unsigned bf_2cc_3 : 1;
    FStringNoInit s_2d0;
    int i_2dc;
    int i_2e0;
    virtual ~Obj_103F30D0();
};
Obj_103F30D0* mk_Obj_103F30D0(const Obj_103F30D0& O) { return new Obj_103F30D0(O); }

// --- repacked from Worker 4 Wave 5 (0x103F32D0) ---
class Base_103E7CB0_103F32D0 { public: unsigned char _b[0x264]; Base_103E7CB0_103F32D0(const Base_103E7CB0_103F32D0&); virtual ~Base_103E7CB0_103F32D0(); };
class Obj_103F32D0 : public Base_103E7CB0_103F32D0 {
public:
    int i_268;
    int i_26c;
    int i_270;
    int i_274;
    int i_278;
    int i_27c;
    int i_280;
    int i_284;
    int i_288;
    int i_28c;
    int i_290;
    virtual ~Obj_103F32D0();
};
Obj_103F32D0* mk_Obj_103F32D0(const Obj_103F32D0& O) { return new Obj_103F32D0(O); }

// --- repacked from Worker 4 Wave 8 (0x103F2D40) ---
class W8_F2D40_Base { public: unsigned char _b[0x2b4]; W8_F2D40_Base(const W8_F2D40_Base&); virtual ~W8_F2D40_Base(); };
class W8_F2D40_Mid : public W8_F2D40_Base { public: virtual ~W8_F2D40_Mid(); };
class Obj_103F2D40 : public W8_F2D40_Mid {
public:
    unsigned char b0;
    unsigned int bf0:1, bf1:1, bf2:1, bf3:1;
    int i0;
    virtual ~Obj_103F2D40();
};
Obj_103F2D40* w8_emit_103F2D40(const Obj_103F2D40& o) { return new Obj_103F2D40(o); }

// --- repacked from Worker 4 Wave 31 (0x103F33F0) ---
struct W31_Base_103F33F0 { W31_Base_103F33F0(); virtual ~W31_Base_103F33F0(); };
struct __declspec(dllexport) W31_Deriv_103F33F0 : public W31_Base_103F33F0 { W31_Deriv_103F33F0(); virtual ~W31_Deriv_103F33F0(); };
W31_Deriv_103F33F0::W31_Deriv_103F33F0() {}

// --- repacked from Worker 4 Wave 36 (0x103F2E50) ---
struct W36_A_103F2E50 { W36_A_103F2E50(); virtual ~W36_A_103F2E50(); };
struct W36_B_103F2E50 : public W36_A_103F2E50 { W36_B_103F2E50() {} virtual ~W36_B_103F2E50(); };
struct __declspec(dllexport) W36_C_103F2E50 : public W36_B_103F2E50 { W36_C_103F2E50(); virtual ~W36_C_103F2E50(); };
W36_C_103F2E50::W36_C_103F2E50() {}

// --- repacked from Worker 4 Wave 36 (0x103F2ED0) ---
struct W36_A_103F2ED0 { W36_A_103F2ED0(); virtual ~W36_A_103F2ED0(); };
struct W36_B_103F2ED0 : public W36_A_103F2ED0 { W36_B_103F2ED0() {} virtual ~W36_B_103F2ED0(); };
struct __declspec(dllexport) W36_C_103F2ED0 : public W36_B_103F2ED0 { W36_C_103F2ED0(); virtual ~W36_C_103F2ED0(); };
W36_C_103F2ED0::W36_C_103F2ED0() {}

// --- repacked from Worker 4 Wave 36 (0x103F2FD0) ---
struct W36_A_103F2FD0 { W36_A_103F2FD0(); virtual ~W36_A_103F2FD0(); };
struct W36_B_103F2FD0 : public W36_A_103F2FD0 { W36_B_103F2FD0() {} virtual ~W36_B_103F2FD0(); };
struct __declspec(dllexport) W36_C_103F2FD0 : public W36_B_103F2FD0 { W36_C_103F2FD0(); virtual ~W36_C_103F2FD0(); };
W36_C_103F2FD0::W36_C_103F2FD0() {}

// --- repacked from Worker 4 Wave 37 (0x103F2F50) ---
struct W37_CA_103F2F50 { W37_CA_103F2F50(const W37_CA_103F2F50&); virtual ~W37_CA_103F2F50(); };
struct W37_CB_103F2F50 : public W37_CA_103F2F50 { W37_CB_103F2F50(const W37_CB_103F2F50& o) : W37_CA_103F2F50(o) {} virtual ~W37_CB_103F2F50(); };
struct __declspec(dllexport) W37_CC_103F2F50 : public W37_CB_103F2F50 { W37_CC_103F2F50(const W37_CC_103F2F50& o) : W37_CB_103F2F50(o) {} virtual ~W37_CC_103F2F50(); };

// --- repacked from Worker 4 Wave 38 (0x103F3050) ---
struct W38_CA_103F3050 { W38_CA_103F3050(const W38_CA_103F3050&); virtual ~W38_CA_103F3050(); };
struct W38_CB_103F3050 : public W38_CA_103F3050 { W38_CB_103F3050(const W38_CB_103F3050& o) : W38_CA_103F3050(o) {} virtual ~W38_CB_103F3050(); };
struct __declspec(dllexport) W38_CC_103F3050 : public W38_CB_103F3050 { W38_CC_103F3050(const W38_CC_103F3050& o) : W38_CB_103F3050(o) {} virtual ~W38_CC_103F3050(); };
