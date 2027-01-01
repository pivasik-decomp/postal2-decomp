/* 21 functions from 0x10412630 to 0x104135B0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 5 Wave 20 (0x10412C10) ---
class __declspec(dllimport) UObject {
    unsigned char pad[0x24];
public:
    int ConditionalDestroy();
    virtual ~UObject();
};
struct D_1040B360 { unsigned char d[0x10]; ~D_1040B360(); };
struct W_1040B360 { D_1040B360 inner; ~W_1040B360() {} };
struct B0_10412C10 : public UObject { unsigned char pad[0x240]; virtual ~B0_10412C10(); };
struct B1_10412C10 : public B0_10412C10 { W_1040B360 w; ~B1_10412C10() { ConditionalDestroy(); } virtual void v1(); };
struct B2_10412C10 : public B1_10412C10 { ~B2_10412C10() { ConditionalDestroy(); } virtual void v2(); };
struct Child_10412C10 : public B2_10412C10 { virtual ~Child_10412C10(); };
Child_10412C10::~Child_10412C10() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 20 (0x10412EF0) ---
struct D_1040B420 { unsigned char d[0x10]; ~D_1040B420(); };
struct W_1040B420 { D_1040B420 inner; ~W_1040B420() {} };
struct B0_10412EF0 : public UObject { unsigned char pad[0x244]; virtual ~B0_10412EF0(); };
struct B1_10412EF0 : public B0_10412EF0 { W_1040B420 w; ~B1_10412EF0() { ConditionalDestroy(); } virtual void v1(); };
struct B2_10412EF0 : public B1_10412EF0 { ~B2_10412EF0() { ConditionalDestroy(); } virtual void v2(); };
struct Child_10412EF0 : public B2_10412EF0 { virtual ~Child_10412EF0(); };
Child_10412EF0::~Child_10412EF0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 21 (0x104129D0) ---
struct B0_104129D0 : public UObject { unsigned char p[0x240]; virtual ~B0_104129D0(); };
struct B1_104129D0 : public B0_104129D0 { ~B1_104129D0() { ConditionalDestroy(); } virtual void v1(); };
struct Child_104129D0 : public B1_104129D0 { virtual ~Child_104129D0(); };
Child_104129D0::~Child_104129D0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 21 (0x10412A70) ---
struct B0_10412A70 : public UObject { unsigned char p[0x240]; virtual ~B0_10412A70(); };
struct B1_10412A70 : public B0_10412A70 { ~B1_10412A70() { ConditionalDestroy(); } virtual void v1(); };
struct Child_10412A70 : public B1_10412A70 { virtual ~Child_10412A70(); };
Child_10412A70::~Child_10412A70() { ConditionalDestroy(); }
class __declspec(dllimport) W5_28_UObj_text_10412630 { public: int ConditionalDestroy(); virtual ~W5_28_UObj_text_10412630(); };
struct W5_28_BM_text_10412630 { ~W5_28_BM_text_10412630(); };
struct W5_28_M_text_10412630 : public W5_28_BM_text_10412630 { ~W5_28_M_text_10412630() {} };
struct W5_28_A_text_10412630 : public W5_28_UObj_text_10412630 { virtual ~W5_28_A_text_10412630(); };
// --- repacked from Worker 5 Wave 28 (0x10412CE0) ---
struct W5_28_B_10412CE0 : public W5_28_A_text_10412630 { unsigned char pad[0x264]; W5_28_M_text_10412630 m; virtual ~W5_28_B_10412CE0() { ConditionalDestroy(); } };
struct W5_28_C_10412CE0 : public W5_28_B_10412CE0 { virtual ~W5_28_C_10412CE0(); };
W5_28_C_10412CE0::~W5_28_C_10412CE0() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 28 (0x10412DA0) ---
struct W5_28_B_10412DA0 : public W5_28_A_text_10412630 { unsigned char pad[0x264]; W5_28_M_text_10412630 m; virtual ~W5_28_B_10412DA0() { ConditionalDestroy(); } };
struct W5_28_C_10412DA0 : public W5_28_B_10412DA0 { virtual ~W5_28_C_10412DA0(); };
W5_28_C_10412DA0::~W5_28_C_10412DA0() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 28 (0x10412FC0) ---
struct W5_28_B_10412FC0 : public W5_28_A_text_10412630 { unsigned char pad[0x268]; W5_28_M_text_10412630 m; virtual ~W5_28_B_10412FC0() { ConditionalDestroy(); } };
struct W5_28_C_10412FC0 : public W5_28_B_10412FC0 { virtual ~W5_28_C_10412FC0() { ConditionalDestroy(); } };
struct W5_28_D_10412FC0 : public W5_28_C_10412FC0 { virtual ~W5_28_D_10412FC0(); };
W5_28_D_10412FC0::~W5_28_D_10412FC0() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 28 (0x10413090) ---
struct W5_28_B_10413090 : public W5_28_A_text_10412630 { unsigned char pad[0x268]; W5_28_M_text_10412630 m; virtual ~W5_28_B_10413090() { ConditionalDestroy(); } };
struct W5_28_C_10413090 : public W5_28_B_10413090 { virtual ~W5_28_C_10413090() { ConditionalDestroy(); } };
struct W5_28_D_10413090 : public W5_28_C_10413090 { virtual ~W5_28_D_10413090(); };
W5_28_D_10413090::~W5_28_D_10413090() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 28 (0x10413160) ---
struct W5_28_B_10413160 : public W5_28_A_text_10412630 { unsigned char pad[0x268]; W5_28_M_text_10412630 m; virtual ~W5_28_B_10413160() { ConditionalDestroy(); } };
struct W5_28_C_10413160 : public W5_28_B_10413160 { virtual ~W5_28_C_10413160(); };
W5_28_C_10413160::~W5_28_C_10413160() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 28 (0x10413220) ---
struct W5_28_B_10413220 : public W5_28_A_text_10412630 { unsigned char pad[0x268]; W5_28_M_text_10412630 m; virtual ~W5_28_B_10413220() { ConditionalDestroy(); } };
struct W5_28_C_10413220 : public W5_28_B_10413220 { virtual ~W5_28_C_10413220() { ConditionalDestroy(); } };
struct W5_28_D_10413220 : public W5_28_C_10413220 { virtual ~W5_28_D_10413220(); };
W5_28_D_10413220::~W5_28_D_10413220() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 28 (0x104132F0) ---
struct W5_28_B_104132F0 : public W5_28_A_text_10412630 { unsigned char pad[0x268]; W5_28_M_text_10412630 m; virtual ~W5_28_B_104132F0() { ConditionalDestroy(); } };
struct W5_28_C_104132F0 : public W5_28_B_104132F0 { virtual ~W5_28_C_104132F0(); };
W5_28_C_104132F0::~W5_28_C_104132F0() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 28 (0x104134E0) ---
struct W5_28_B_104134E0 : public W5_28_A_text_10412630 { unsigned char pad[0x264]; W5_28_M_text_10412630 m; virtual ~W5_28_B_104134E0() { ConditionalDestroy(); } };
struct W5_28_C_104134E0 : public W5_28_B_104134E0 { virtual ~W5_28_C_104134E0() { ConditionalDestroy(); } };
struct W5_28_D_104134E0 : public W5_28_C_104134E0 { virtual ~W5_28_D_104134E0(); };
W5_28_D_104134E0::~W5_28_D_104134E0() { ConditionalDestroy(); }
class __declspec(dllimport) W5_29_UObj_text_10412630 { public: int ConditionalDestroy(); virtual ~W5_29_UObj_text_10412630(); };
struct W5_29_BM_text_10412630 { ~W5_29_BM_text_10412630(); };
struct W5_29_M_text_10412630 : public W5_29_BM_text_10412630 { ~W5_29_M_text_10412630() {} };
struct W5_29_A_text_10412630 : public W5_29_UObj_text_10412630 { virtual ~W5_29_A_text_10412630(); };
class __declspec(dllimport) W5_29_FSNI_text_10412630 { public: unsigned char d[0x0c]; ~W5_29_FSNI_text_10412630(); };
// --- repacked from Worker 5 Wave 29 (0x10412E60) ---
struct W5_29_B_10412E60 : public W5_29_A_text_10412630 { unsigned char p0[0x268]; W5_29_M_text_10412630 m0; virtual ~W5_29_B_10412E60(); };
W5_29_B_10412E60::~W5_29_B_10412E60() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 29 (0x10412B10) ---
struct W5_29_B_10412B10 : public W5_29_A_text_10412630 { unsigned char p0[0x2b8]; W5_29_FSNI_text_10412630 f0; virtual ~W5_29_B_10412B10(); };
W5_29_B_10412B10::~W5_29_B_10412B10() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 30 (0x10412BA0) ---
class __declspec(dllimport) W5_30_UO_10412BA0 { public: int ConditionalDestroy(); virtual ~W5_30_UO_10412BA0(); };
struct W5_30_A_10412BA0 : public W5_30_UO_10412BA0 { char pad[0x264]; virtual ~W5_30_A_10412BA0(); };
struct W5_30_B_10412BA0 : public W5_30_A_10412BA0 { virtual ~W5_30_B_10412BA0(); };
W5_30_B_10412BA0::~W5_30_B_10412BA0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 30 (0x10413470) ---
class __declspec(dllimport) W5_30_UO_10413470 { public: int ConditionalDestroy(); virtual ~W5_30_UO_10413470(); };
struct W5_30_A_10413470 : public W5_30_UO_10413470 { char pad[0x264]; virtual ~W5_30_A_10413470(); };
struct W5_30_B_10413470 : public W5_30_A_10413470 { virtual ~W5_30_B_10413470(); };
W5_30_B_10413470::~W5_30_B_10413470() { ConditionalDestroy(); }
