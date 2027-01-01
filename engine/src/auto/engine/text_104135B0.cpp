/* 24 functions from 0x104135B0 to 0x10414560, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 Wave 19 (0x10413EC0) ---
class __declspec(dllimport) W19_UO_3EC0 {
public:
    unsigned char _u[0x24];
    virtual ~W19_UO_3EC0();
    int ConditionalDestroy();
};
struct __declspec(dllimport) W19_FStr_3EC0 { unsigned int d[3]; ~W19_FStr_3EC0(); };
struct W19_B_3EC0 : public W19_UO_3EC0 { unsigned char _b[0x240]; virtual ~W19_B_3EC0(); };
struct W19_D_3EC0 : public W19_B_3EC0 { W19_FStr_3EC0 s; __declspec(dllexport) virtual ~W19_D_3EC0(); };
W19_D_3EC0::~W19_D_3EC0() { ConditionalDestroy(); }
// --- repacked from Worker 4 Wave 21 (0x10413AB0, 0x10413C60, 0x10413CD0) ---
struct W21_B_3AB0 : public W19_UO_3EC0 { virtual ~W21_B_3AB0(); };
struct W21_D_3AB0 : public W21_B_3AB0 { __declspec(dllexport) virtual ~W21_D_3AB0(); };
W21_D_3AB0::~W21_D_3AB0() { ConditionalDestroy(); }

struct W21_B_3C60 : public W19_UO_3EC0 { virtual ~W21_B_3C60(); };
struct W21_D_3C60 : public W21_B_3C60 { __declspec(dllexport) virtual ~W21_D_3C60(); };
W21_D_3C60::~W21_D_3C60() { ConditionalDestroy(); }

struct W21_B_3CD0 : public W19_UO_3EC0 { virtual ~W21_B_3CD0(); };
struct W21_D_3CD0 : public W21_B_3CD0 { __declspec(dllexport) virtual ~W21_D_3CD0(); };
W21_D_3CD0::~W21_D_3CD0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 20 (0x10413F50) ---
class __declspec(dllimport) UObject {
    unsigned char pad[0x24];
public:
    int ConditionalDestroy();
    virtual ~UObject();
};
struct D_1040B360 { unsigned char d[0x10]; ~D_1040B360(); };
struct W_1040B360 { D_1040B360 inner; ~W_1040B360() {} };
struct B0_10413F50 : public UObject { unsigned char p[0x240]; virtual ~B0_10413F50(); };
struct B1_10413F50 : public B0_10413F50 { W_1040B360 f268; ~B1_10413F50() { ConditionalDestroy(); } virtual void v1(); };
struct Child_10413F50 : public B1_10413F50 { virtual ~Child_10413F50(); };
Child_10413F50::~Child_10413F50() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 21 (0x10413B20) ---
struct B0_10413B20 : public UObject { unsigned char p[0x240]; virtual ~B0_10413B20(); };
struct B1_10413B20 : public B0_10413B20 { ~B1_10413B20() { ConditionalDestroy(); } virtual void v1(); };
struct Child_10413B20 : public B1_10413B20 { virtual ~Child_10413B20(); };
Child_10413B20::~Child_10413B20() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 21 (0x10413BC0) ---
struct B0_10413BC0 : public UObject { unsigned char p[0x240]; virtual ~B0_10413BC0(); };
struct B1_10413BC0 : public B0_10413BC0 { ~B1_10413BC0() { ConditionalDestroy(); } virtual void v1(); };
struct Child_10413BC0 : public B1_10413BC0 { virtual ~Child_10413BC0(); };
Child_10413BC0::~Child_10413BC0() { ConditionalDestroy(); }
class __declspec(dllimport) W5_28_UObj_text_104135B0 { public: int ConditionalDestroy(); virtual ~W5_28_UObj_text_104135B0(); };
struct W5_28_BM_text_104135B0 { ~W5_28_BM_text_104135B0(); };
struct W5_28_M_text_104135B0 : public W5_28_BM_text_104135B0 { ~W5_28_M_text_104135B0() {} };
struct W5_28_A_text_104135B0 : public W5_28_UObj_text_104135B0 { virtual ~W5_28_A_text_104135B0(); };
// --- repacked from Worker 5 Wave 28 (0x104135B0) ---
struct W5_28_B_104135B0 : public W5_28_A_text_104135B0 { unsigned char pad[0x35c]; W5_28_M_text_104135B0 m; virtual ~W5_28_B_104135B0() { ConditionalDestroy(); } };
struct W5_28_C_104135B0 : public W5_28_B_104135B0 { virtual ~W5_28_C_104135B0(); };
W5_28_C_104135B0::~W5_28_C_104135B0() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 28 (0x10413860) ---
struct W5_28_B_10413860 : public W5_28_A_text_104135B0 { unsigned char pad[0x264]; W5_28_M_text_104135B0 m; virtual ~W5_28_B_10413860() { ConditionalDestroy(); } };
struct W5_28_C_10413860 : public W5_28_B_10413860 { virtual ~W5_28_C_10413860() { ConditionalDestroy(); } };
struct W5_28_D_10413860 : public W5_28_C_10413860 { virtual ~W5_28_D_10413860(); };
W5_28_D_10413860::~W5_28_D_10413860() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 28 (0x10413930) ---
struct W5_28_B_10413930 : public W5_28_A_text_104135B0 { unsigned char pad[0x264]; W5_28_M_text_104135B0 m; virtual ~W5_28_B_10413930() { ConditionalDestroy(); } };
struct W5_28_C_10413930 : public W5_28_B_10413930 { virtual ~W5_28_C_10413930(); };
W5_28_C_10413930::~W5_28_C_10413930() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 28 (0x104139F0) ---
struct W5_28_B_104139F0 : public W5_28_A_text_104135B0 { unsigned char pad[0x264]; W5_28_M_text_104135B0 m; virtual ~W5_28_B_104139F0() { ConditionalDestroy(); } };
struct W5_28_C_104139F0 : public W5_28_B_104139F0 { virtual ~W5_28_C_104139F0(); };
W5_28_C_104139F0::~W5_28_C_104139F0() { ConditionalDestroy(); }
class __declspec(dllimport) W5_29_UObj_text_104135B0 { public: int ConditionalDestroy(); virtual ~W5_29_UObj_text_104135B0(); };
struct W5_29_BM_text_104135B0 { ~W5_29_BM_text_104135B0(); };
struct W5_29_M_text_104135B0 : public W5_29_BM_text_104135B0 { ~W5_29_M_text_104135B0() {} };
struct W5_29_A_text_104135B0 : public W5_29_UObj_text_104135B0 { virtual ~W5_29_A_text_104135B0(); };
class __declspec(dllimport) W5_29_FSNI_text_104135B0 { public: unsigned char d[0x0c]; ~W5_29_FSNI_text_104135B0(); };
// --- repacked from Worker 5 Wave 29 (0x10413E30) ---
struct W5_29_B_10413E30 : public W5_29_A_text_104135B0 { unsigned char p0[0x264]; W5_29_M_text_104135B0 m0; virtual ~W5_29_B_10413E30(); };
W5_29_B_10413E30::~W5_29_B_10413E30() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 29 (0x10414110) ---
struct W5_29_B_10414110 : public W5_29_A_text_104135B0 { unsigned char p0[0x35c]; W5_29_M_text_104135B0 m0; virtual ~W5_29_B_10414110(); };
W5_29_B_10414110::~W5_29_B_10414110() { ConditionalDestroy(); }
// --- repacked from Worker 5 Wave 29 (0x104141A0) ---
struct W5_29_B_104141A0 : public W5_29_A_text_104135B0 { unsigned char p0[0x278]; W5_29_FSNI_text_104135B0 f0; virtual ~W5_29_B_104141A0(); };
W5_29_B_104141A0::~W5_29_B_104141A0() { ConditionalDestroy(); }
