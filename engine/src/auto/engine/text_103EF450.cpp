/* 11 functions from 0x103EF450 to 0x103F0380, found by Ghidra. */
// --- Worker 4 Wave 5 shared helper types ---
struct W5_FV3 { int a, b, c; };
struct W5_FBlk8 { int a, b; };
struct W5_FBlk16 { int a, b, c, d; };
struct __declspec(dllimport) FStringNoInit {
    unsigned char _d[0x0c];
    FStringNoInit(); FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
};

// --- repacked from Worker 4 Wave 5 (0x103EF550) ---
class Base_103E7CB0_103EF550 { public: unsigned char _b[0x264]; Base_103E7CB0_103EF550(const Base_103E7CB0_103EF550&); virtual ~Base_103E7CB0_103EF550(); };
class Obj_103EF550 : public Base_103E7CB0_103EF550 {
public:
    unsigned char u8_268;
    unsigned char u8_269;
    unsigned char u8_26a;
    unsigned char u8_26b;
    unsigned char u8_26c;
    unsigned char u8_26d;
    unsigned char u8_26e;
    unsigned char u8_26f;
    int i_270;
    int i_274;
    int i_278;
    int i_27c;
    unsigned bf_280_0 : 1;
    unsigned bf_280_1 : 1;
    unsigned bf_280_2 : 1;
    unsigned bf_280_3 : 1;
    unsigned bf_280_4 : 1;
    int i_284;
    int i_288;
    int i_28c;
    int i_290;
    int i_294;
    int i_298;
    int i_29c;
    int i_2a0;
    int i_2a4;
    int i_2a8;
    int i_2ac;
    int i_2b0;
    int i_2b4;
    int i_2b8;
    W5_FBlk16 b16_2bc;
    W5_FBlk16 b16_2cc;
    W5_FBlk16 b16_2dc;
    W5_FBlk16 b16_2ec;
    W5_FBlk16 b16_2fc;
    W5_FBlk16 b16_30c;
    W5_FBlk16 b16_31c;
    W5_FBlk16 b16_32c;
    W5_FBlk16 b16_33c;
    W5_FBlk16 b16_34c;
    W5_FBlk16 b16_35c;
    W5_FBlk16 b16_36c;
    W5_FV3 v_37c;
    W5_FV3 v_388;
    W5_FV3 v_394;
    W5_FV3 v_3a0;
    W5_FV3 v_3ac;
    W5_FV3 v_3b8;
    W5_FV3 v_3c4;
    int i_3d0;
    int i_3d4;
    int i_3d8;
    unsigned bf_3dc_0 : 1;
    unsigned bf_3dc_1 : 1;
    unsigned bf_3dc_2 : 1;
    unsigned bf_3dc_3 : 1;
    unsigned bf_3dc_4 : 1;
    unsigned bf_3dc_5 : 1;
    unsigned bf_3dc_6 : 1;
    W5_FV3 v_3e0;
    int i_3ec;
    int i_3f0;
    int i_3f4;
    W5_FV3 v_3f8;
    W5_FV3 v_404;
    W5_FV3 v_410;
    int i_41c;
    virtual ~Obj_103EF550();
};
Obj_103EF550* mk_Obj_103EF550(const Obj_103EF550& O) { return new Obj_103EF550(O); }
// --- repacked from Worker 4 Wave 8 (0x103EFD60) ---
extern "C" void __stdcall func_103DC7A0(const void* p);
struct W8_FSub12_C7A0 {
    int a, b, c;
    W8_FSub12_C7A0(const W8_FSub12_C7A0& O) { ((void (__thiscall*)(void*, const void*))func_103DC7A0)(this, &O); }
    ~W8_FSub12_C7A0();
};
struct W8_FWrap_C7A0 {
    W8_FSub12_C7A0 s;
    ~W8_FWrap_C7A0();
};
class W8_Base_103E7CB0_FD60 { public: unsigned char _b[0x264]; W8_Base_103E7CB0_FD60(const W8_Base_103E7CB0_FD60&); virtual ~W8_Base_103E7CB0_FD60(); };
class Obj_103EFD60 : public W8_Base_103E7CB0_FD60 {
public:
    W8_FWrap_C7A0 s_268;
    W5_FBlk16 b_274, b_284;
    int i_294, i_298, i_29c, i_2a0, i_2a4, i_2a8, i_2ac, i_2b0;
    unsigned bf_2b4_0 : 1, bf_2b4_1 : 1, bf_2b4_2 : 1, bf_2b4_3 : 1, bf_2b4_4 : 1, bf_2b4_5 : 1,
             bf_2b4_6 : 1, bf_2b4_7 : 1, bf_2b4_8 : 1, bf_2b4_9 : 1, bf_2b4_10 : 1, bf_2b4_11 : 1,
             bf_2b4_12 : 1, bf_2b4_13 : 1, bf_2b4_14 : 1, bf_2b4_15 : 1, bf_2b4_16 : 1;
    virtual ~Obj_103EFD60();
};
Obj_103EFD60* w8_mk_103EFD60(const Obj_103EFD60& O) { return new Obj_103EFD60(O); }

// --- repacked from Worker 4 Wave 10 (0x103F0130) ---
struct W10_103F0130_B {
    unsigned char pad[0x264];
    W10_103F0130_B(const W10_103F0130_B&);
    virtual ~W10_103F0130_B();
};
struct W10_103F0130_O : public W10_103F0130_B {
    FStringNoInit s;
    unsigned char b1;
    int i1;
    unsigned char b2;
    W10_103F0130_O(const W10_103F0130_O& o)
        : W10_103F0130_B(o), s(o.s), b1(o.b1), i1(o.i1), b2(o.b2) {}
    virtual ~W10_103F0130_O();
};
W10_103F0130_O w10_use_103F0130(const W10_103F0130_O& o) { return W10_103F0130_O(o); }

// --- repacked from Worker 4 Wave 31 (0x103F0310) ---
struct W31_Base_103F0310 { W31_Base_103F0310(); virtual ~W31_Base_103F0310(); };
struct __declspec(dllexport) W31_Deriv_103F0310 : public W31_Base_103F0310 { W31_Deriv_103F0310(); virtual ~W31_Deriv_103F0310(); };
W31_Deriv_103F0310::W31_Deriv_103F0310() {}

// --- repacked from Worker 4 Wave 33 (0x103EF4E0) ---
struct W33_VBase_103EF4E0 { W33_VBase_103EF4E0(const W33_VBase_103EF4E0&); virtual ~W33_VBase_103EF4E0(); };
struct __declspec(dllexport) W33_VDeriv_103EF4E0 : public W33_VBase_103EF4E0 { W33_VDeriv_103EF4E0(const W33_VDeriv_103EF4E0& o) : W33_VBase_103EF4E0(o) {} virtual ~W33_VDeriv_103EF4E0(); };

// --- repacked from Worker 4 Wave 38 (0x103EF450) ---
struct W38_4A_103EF450 { W38_4A_103EF450(); virtual ~W38_4A_103EF450(); };
struct W38_4B_103EF450 : public W38_4A_103EF450 { W38_4B_103EF450() {} virtual ~W38_4B_103EF450(); };
struct W38_4C_103EF450 : public W38_4B_103EF450 { W38_4C_103EF450() {} virtual ~W38_4C_103EF450(); };
struct __declspec(dllexport) W38_4D_103EF450 : public W38_4C_103EF450 { W38_4D_103EF450(); virtual ~W38_4D_103EF450(); };
W38_4D_103EF450::W38_4D_103EF450() {}

// --- repacked from Worker 4 Wave 42 (0x103F01F0) ---
struct W42_A_103F01F0 {
    W42_A_103F01F0();
    virtual ~W42_A_103F01F0();
};
struct W42_C_103F01F0 : public W42_A_103F01F0 {
    char pad[0x264];
    FStringNoInit m;
    W42_C_103F01F0();
    virtual ~W42_C_103F01F0();
};
W42_C_103F01F0::W42_C_103F01F0() {}
