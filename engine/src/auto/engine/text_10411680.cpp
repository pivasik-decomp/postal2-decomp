/* 24 functions from 0x10411680 to 0x10412630, found by Ghidra. */
#include "common.h"
// --- Worker 4 Wave 18 shared helper types ---
class __declspec(dllimport) W18_UO_10411680 {
public:
    unsigned char _u[0x24];
    virtual ~W18_UO_10411680();
    int ConditionalDestroy();
};
struct W18_Inner_10411680 { int d[3]; ~W18_Inner_10411680(); };
struct W18_Wrap_10411680 { W18_Inner_10411680 a; ~W18_Wrap_10411680() {} };

// --- repacked from Worker 4 Wave 18 (0x10411990) ---
struct W18_B1 : public W18_UO_10411680 { unsigned char _b[0x2c8]; virtual ~W18_B1(); };
struct W18_D1 : public W18_B1 { W18_Wrap_10411680 m; __declspec(dllexport) virtual ~W18_D1(); };
W18_D1::~W18_D1() { ConditionalDestroy(); }

// --- repacked from Worker 4 Wave 18 (0x10412050) ---
struct W18_B2 : public W18_UO_10411680 { unsigned char _b[0x240]; virtual ~W18_B2(); };
struct W18_D2 : public W18_B2 { W18_Wrap_10411680 m; __declspec(dllexport) virtual ~W18_D2(); };
W18_D2::~W18_D2() { ConditionalDestroy(); }
// --- repacked from Worker 4 Wave 20 (0x104117E0, 0x10411920, 0x10411A20, 0x10411A90, 0x10411D30, 0x10411DA0) ---
struct W20_B_17E0 : public W18_UO_10411680 { virtual ~W20_B_17E0(); };
struct W20_D_17E0 : public W20_B_17E0 { __declspec(dllexport) virtual ~W20_D_17E0(); };
W20_D_17E0::~W20_D_17E0() { ConditionalDestroy(); }

struct W20_B_1920 : public W18_UO_10411680 { virtual ~W20_B_1920(); };
struct W20_D_1920 : public W20_B_1920 { __declspec(dllexport) virtual ~W20_D_1920(); };
W20_D_1920::~W20_D_1920() { ConditionalDestroy(); }

struct W20_B_1A20 : public W18_UO_10411680 { virtual ~W20_B_1A20(); };
struct W20_D_1A20 : public W20_B_1A20 { __declspec(dllexport) virtual ~W20_D_1A20(); };
W20_D_1A20::~W20_D_1A20() { ConditionalDestroy(); }

struct W20_B_1A90 : public W18_UO_10411680 { virtual ~W20_B_1A90(); };
struct W20_D_1A90 : public W20_B_1A90 { __declspec(dllexport) virtual ~W20_D_1A90(); };
W20_D_1A90::~W20_D_1A90() { ConditionalDestroy(); }

struct W20_B_1D30 : public W18_UO_10411680 { virtual ~W20_B_1D30(); };
struct W20_D_1D30 : public W20_B_1D30 { __declspec(dllexport) virtual ~W20_D_1D30(); };
W20_D_1D30::~W20_D_1D30() { ConditionalDestroy(); }

struct W20_B_1DA0 : public W18_UO_10411680 { virtual ~W20_B_1DA0(); };
struct W20_D_1DA0 : public W20_B_1DA0 { __declspec(dllexport) virtual ~W20_D_1DA0(); };
W20_D_1DA0::~W20_D_1DA0() { ConditionalDestroy(); }
// --- repacked from Worker 4 Wave 21 (0x10412200) ---
struct W21_B_2200 : public W18_UO_10411680 { virtual ~W21_B_2200(); };
struct W21_D_2200 : public W21_B_2200 { __declspec(dllexport) virtual ~W21_D_2200(); };
W21_D_2200::~W21_D_2200() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 19 (0x104120E0) ---
class __declspec(dllimport) UObject {
    unsigned char pad[0x24];
public:
    int ConditionalDestroy();
    virtual ~UObject();
};
#define DEF_D(N, SZ) struct D_##N { unsigned char d[SZ]; ~D_##N(); };
#define DEF_W(N, SZ) DEF_D(N, SZ) struct W_##N { D_##N inner; ~W_##N() {} };
DEF_D(1040A8E0, 0x1c)
DEF_W(1040A9A0, 0x0c)
DEF_W(103D5810, 0x44)
DEF_W(1040ACA0, 0x0c)

struct B0_104120E0 : public UObject {
    unsigned char pad[0x2b0];
    virtual ~B0_104120E0();
};
struct B1_104120E0 : public B0_104120E0 {
    ~B1_104120E0() { ConditionalDestroy(); }
    virtual void vf1();
};
struct Child_104120E0 : public B1_104120E0 {
    D_1040A8E0 f2d8;
    W_1040A9A0 f2f4;
    W_1040A9A0 f300;
    W_103D5810 f30c;
    W_1040ACA0 f350;
    virtual ~Child_104120E0();
};
Child_104120E0::~Child_104120E0() {
    ConditionalDestroy();
}

// --- repacked from Worker 5 Wave 20 (0x10411850) ---
struct D_1040B360 { unsigned char d[0x10]; ~D_1040B360(); };
struct W_1040B360 { D_1040B360 inner; ~W_1040B360() {} };
struct B0_10411850 : public UObject { unsigned char pad[0x240]; virtual ~B0_10411850(); };
struct B1_10411850 : public B0_10411850 { W_1040B360 w; ~B1_10411850() { ConditionalDestroy(); } virtual void v1(); };
struct B2_10411850 : public B1_10411850 { ~B2_10411850() { ConditionalDestroy(); } virtual void v2(); };
struct Child_10411850 : public B2_10411850 { virtual ~Child_10411850(); };
Child_10411850::~Child_10411850() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 20 (0x10411E10) ---
struct D_1040BD70 { unsigned char d[0x10]; ~D_1040BD70(); };
struct W_1040BD70 { D_1040BD70 inner; ~W_1040BD70() {} };
struct B0_10411E10 : public UObject { unsigned char p[0x240]; virtual ~B0_10411E10(); };
struct B1_10411E10 : public B0_10411E10 { ~B1_10411E10() { ConditionalDestroy(); } virtual void v1(); };
struct Child_10411E10 : public B1_10411E10 { W_1040BD70 f268; virtual ~Child_10411E10(); };
Child_10411E10::~Child_10411E10() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 21 (0x10411680) ---
class __declspec(dllimport) FStringNoInit { unsigned char d[0x0c]; public: ~FStringNoInit(); };
struct B0_10411680 : public UObject { unsigned char p[0x254]; virtual ~B0_10411680(); };
struct B1_10411680 : public B0_10411680 { FStringNoInit f27c; ~B1_10411680() { ConditionalDestroy(); } virtual void v1(); };
struct Child_10411680 : public B1_10411680 { virtual ~Child_10411680(); };
Child_10411680::~Child_10411680() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 21 (0x10411B00) ---
struct B0_10411B00 : public UObject { unsigned char p[0x240]; virtual ~B0_10411B00(); };
struct B1_10411B00 : public B0_10411B00 { ~B1_10411B00() { ConditionalDestroy(); } virtual void v1(); };
struct Child_10411B00 : public B1_10411B00 { virtual ~Child_10411B00(); };
Child_10411B00::~Child_10411B00() { ConditionalDestroy(); }
class __declspec(dllimport) W5_28_UObj_text_10411680 { public: int ConditionalDestroy(); virtual ~W5_28_UObj_text_10411680(); };
struct W5_28_BM_text_10411680 { ~W5_28_BM_text_10411680(); };
struct W5_28_M_text_10411680 : public W5_28_BM_text_10411680 { ~W5_28_M_text_10411680() {} };
struct W5_28_A_text_10411680 : public W5_28_UObj_text_10411680 { virtual ~W5_28_A_text_10411680(); };
// --- repacked from Worker 5 Wave 28 (0x10411ED0) ---
struct W5_28_B_10411ED0 : public W5_28_A_text_10411680 { unsigned char pad[0x35c]; W5_28_M_text_10411680 m; virtual ~W5_28_B_10411ED0() { ConditionalDestroy(); } };
struct W5_28_C_10411ED0 : public W5_28_B_10411ED0 { virtual ~W5_28_C_10411ED0(); };
W5_28_C_10411ED0::~W5_28_C_10411ED0() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 28 (0x10411F90) ---
struct W5_28_B_10411F90 : public W5_28_A_text_10411680 { unsigned char pad[0x264]; W5_28_M_text_10411680 m; virtual ~W5_28_B_10411F90() { ConditionalDestroy(); } };
struct W5_28_C_10411F90 : public W5_28_B_10411F90 { virtual ~W5_28_C_10411F90(); };
W5_28_C_10411F90::~W5_28_C_10411F90() { ConditionalDestroy(); }
class __declspec(dllimport) W5_29_UObj_text_10411680 { public: int ConditionalDestroy(); virtual ~W5_29_UObj_text_10411680(); };
struct W5_29_BM_text_10411680 { ~W5_29_BM_text_10411680(); };
struct W5_29_M_text_10411680 : public W5_29_BM_text_10411680 { ~W5_29_M_text_10411680() {} };
struct W5_29_A_text_10411680 : public W5_29_UObj_text_10411680 { virtual ~W5_29_A_text_10411680(); };
class __declspec(dllimport) W5_29_FSNI_text_10411680 { public: unsigned char d[0x0c]; ~W5_29_FSNI_text_10411680(); };
// --- repacked from Worker 5 Wave 29 (0x10411730) ---
struct W5_29_B_10411730 : public W5_29_A_text_10411680 { unsigned char p0[0x2b8]; W5_29_FSNI_text_10411680 f0; virtual ~W5_29_B_10411730() { ConditionalDestroy(); } };
struct W5_29_C_10411730 : public W5_29_B_10411730 { virtual ~W5_29_C_10411730(); };
W5_29_C_10411730::~W5_29_C_10411730() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 29 (0x10411BA0) ---
struct W5_29_B_10411BA0 : public W5_29_A_text_10411680 { unsigned char p0[0x2f8]; W5_29_FSNI_text_10411680 f0; virtual ~W5_29_B_10411BA0(); };
W5_29_B_10411BA0::~W5_29_B_10411BA0() { ConditionalDestroy(); }
