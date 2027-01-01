/* 20 functions from 0x10414560 to 0x104154F0, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 Wave 21 (0x10414A20, 0x10414E50, 0x10414F80) ---
class __declspec(dllimport) W21_UO_4560 { public: unsigned char _u[0x24]; virtual ~W21_UO_4560(); int ConditionalDestroy(); };
struct W21_B_4A20 : public W21_UO_4560 { virtual ~W21_B_4A20(); };
struct W21_D_4A20 : public W21_B_4A20 { __declspec(dllexport) virtual ~W21_D_4A20(); };
W21_D_4A20::~W21_D_4A20() { ConditionalDestroy(); }

struct W21_B_4E50 : public W21_UO_4560 { virtual ~W21_B_4E50(); };
struct W21_D_4E50 : public W21_B_4E50 { __declspec(dllexport) virtual ~W21_D_4E50(); };
W21_D_4E50::~W21_D_4E50() { ConditionalDestroy(); }

struct W21_B_4F80 : public W21_UO_4560 { virtual ~W21_B_4F80(); };
struct W21_D_4F80 : public W21_B_4F80 { __declspec(dllexport) virtual ~W21_D_4F80(); };
W21_D_4F80::~W21_D_4F80() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 19 (0x10414C70) ---
class __declspec(dllimport) UObject {
    unsigned char pad[0x24];
public:
    int ConditionalDestroy();
    virtual ~UObject();
};
class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    __declspec(dllimport) ~FArray();
};
struct TArr_77D0 : public FArray {
    void Destroy(int a, int b);
    ~TArr_77D0() { Destroy(0, ArrayNum); }
};
#define DEF_W(N, SZ) struct D_##N { unsigned char d[SZ]; ~D_##N(); }; struct W_##N { D_##N inner; ~W_##N() {} };
DEF_W(1040B120, 0x48)
DEF_W(1040F770, 0x0c)
DEF_W(1040B1E0, 0x0c)

struct B0_10414C70 : public UObject {
    unsigned char pad[0x240];
    virtual ~B0_10414C70();
};
struct B1_10414C70 : public B0_10414C70 {
    ~B1_10414C70() { ConditionalDestroy(); }
    virtual void vf1();
};
struct Child_10414C70 : public B1_10414C70 {
    W_1040B120 f268;
    W_1040F770 f2b0;
    W_1040B1E0 f2bc;
    unsigned char pad2c8[0xa8];
    struct TArrWrap : public TArr_77D0 { ~TArrWrap() {} } f370;
    virtual ~Child_10414C70();
};
Child_10414C70::~Child_10414C70() {
    ConditionalDestroy();
}

// --- repacked from Worker 5 Wave 21 (0x10414FF0) ---
class __declspec(dllimport) FStringNoInit { unsigned char d[0x0c]; public: ~FStringNoInit(); };
struct B0_10414FF0 : public UObject { unsigned char p[0x254]; virtual ~B0_10414FF0(); };
struct B1_10414FF0 : public B0_10414FF0 { FStringNoInit f27c; ~B1_10414FF0() { ConditionalDestroy(); } virtual void v1(); };
struct Child_10414FF0 : public B1_10414FF0 { virtual ~Child_10414FF0(); };
Child_10414FF0::~Child_10414FF0() { ConditionalDestroy(); }
class __declspec(dllimport) W5_28_UObj_text_10414560 { public: int ConditionalDestroy(); virtual ~W5_28_UObj_text_10414560(); };
struct W5_28_BM_text_10414560 { ~W5_28_BM_text_10414560(); };
struct W5_28_M_text_10414560 : public W5_28_BM_text_10414560 { ~W5_28_M_text_10414560() {} };
struct W5_28_A_text_10414560 : public W5_28_UObj_text_10414560 { virtual ~W5_28_A_text_10414560(); };
// --- repacked from Worker 5 Wave 28 (0x10414750) ---
struct W5_28_B_10414750 : public W5_28_A_text_10414560 { unsigned char pad[0x264]; W5_28_M_text_10414560 m; virtual ~W5_28_B_10414750() { ConditionalDestroy(); } };
struct W5_28_C_10414750 : public W5_28_B_10414750 { virtual ~W5_28_C_10414750() { ConditionalDestroy(); } };
struct W5_28_D_10414750 : public W5_28_C_10414750 { virtual ~W5_28_D_10414750(); };
W5_28_D_10414750::~W5_28_D_10414750() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 28 (0x10414EC0) ---
struct W5_28_B_10414EC0 : public W5_28_A_text_10414560 { unsigned char pad[0x264]; W5_28_M_text_10414560 m; virtual ~W5_28_B_10414EC0() { ConditionalDestroy(); } };
struct W5_28_C_10414EC0 : public W5_28_B_10414EC0 { virtual ~W5_28_C_10414EC0(); };
W5_28_C_10414EC0::~W5_28_C_10414EC0() { ConditionalDestroy(); }

// --- repacked from Worker 4 Wave 46 (0x10414820) ---
struct W46_U_10414820 {
    __declspec(dllimport) int ConditionalDestroy();
    virtual ~W46_U_10414820();
};
struct W46_B_10414820 : public W46_U_10414820 {
    virtual ~W46_B_10414820() { ConditionalDestroy(); }
};
struct W46_D_10414820 : public W46_B_10414820 {
    virtual ~W46_D_10414820();
};
W46_D_10414820::~W46_D_10414820() { ConditionalDestroy(); }

// --- repacked from Worker 4 Wave 46 (0x104148C0) ---
struct W46_U_104148C0 {
    __declspec(dllimport) int ConditionalDestroy();
    virtual ~W46_U_104148C0();
};
struct W46_B_104148C0 : public W46_U_104148C0 {
    virtual ~W46_B_104148C0() { ConditionalDestroy(); }
};
struct W46_D_104148C0 : public W46_B_104148C0 {
    virtual ~W46_D_104148C0();
};
W46_D_104148C0::~W46_D_104148C0() { ConditionalDestroy(); }

// --- repacked from Worker 4 Wave 46 (0x10414B30) ---
struct W46_U_10414B30 {
    __declspec(dllimport) int ConditionalDestroy();
    virtual ~W46_U_10414B30();
};
struct W46_B_10414B30 : public W46_U_10414B30 {
    virtual ~W46_B_10414B30() { ConditionalDestroy(); }
};
struct W46_D_10414B30 : public W46_B_10414B30 {
    virtual ~W46_D_10414B30();
};
W46_D_10414B30::~W46_D_10414B30() { ConditionalDestroy(); }

// --- repacked from Worker 4 Wave 46 (0x10414BD0) ---
struct W46_U_10414BD0 {
    __declspec(dllimport) int ConditionalDestroy();
    virtual ~W46_U_10414BD0();
};
struct W46_B_10414BD0 : public W46_U_10414BD0 {
    virtual ~W46_B_10414BD0() { ConditionalDestroy(); }
};
struct W46_D_10414BD0 : public W46_B_10414BD0 {
    virtual ~W46_D_10414BD0();
};
W46_D_10414BD0::~W46_D_10414BD0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 30 (0x10415400) ---
class __declspec(dllimport) W5_30_UO_10415400 { public: int ConditionalDestroy(); virtual ~W5_30_UO_10415400(); };
class __declspec(dllimport) W5_30_FSNI_10415400 { public: char p[0xc]; ~W5_30_FSNI_10415400(); };
struct W5_30_BaseSub_10415400 { char p[0xc]; ~W5_30_BaseSub_10415400(); };
struct W5_30_Sub_10415400 : public W5_30_BaseSub_10415400 { ~W5_30_Sub_10415400() {} };
struct W5_30_A_10415400 : public W5_30_UO_10415400 { char pad[0x264]; virtual ~W5_30_A_10415400(); };
struct W5_30_B_10415400 : public W5_30_A_10415400 { W5_30_Sub_10415400 a0; virtual ~W5_30_B_10415400() { ConditionalDestroy(); } };
struct W5_30_C_10415400 : public W5_30_B_10415400 { virtual ~W5_30_C_10415400() { ConditionalDestroy(); } };
struct W5_30_D_10415400 : public W5_30_C_10415400 { char pad0[0x44]; W5_30_FSNI_10415400 s0; virtual ~W5_30_D_10415400(); };
W5_30_D_10415400::~W5_30_D_10415400() { ConditionalDestroy(); }
