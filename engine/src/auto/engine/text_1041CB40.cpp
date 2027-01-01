/* 18 functions from 0x1041CB40 to 0x1041DA08, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 5 Wave 19 (0x1041D0D0) ---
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
struct TArr_2050 : public FArray {
    void Destroy(int a, int b);
    ~TArr_2050() { Destroy(0, ArrayNum); }
};
#define DEF_D(N, SZ) struct D_##N { unsigned char d[SZ]; ~D_##N(); };
DEF_D(1040C400, 0x0c)
DEF_D(1040C340, 0x0c)
DEF_D(1040A9A0, 0x0c)
DEF_D(1040E570, 0x0c)
DEF_D(1040F300, 0x14)
DEF_D(1040B860, 0x24)
struct W_1040B860 { unsigned char p[8]; D_1040B860 inner; ~W_1040B860() {} };
struct Elem2C_1041D0D0 { unsigned char d[0x2c]; ~Elem2C_1041D0D0(); };

struct B1_1041D0D0 : public UObject {
    unsigned char pad[0xc8];
    virtual ~B1_1041D0D0();
};
struct Child_1041D0D0 : public B1_1041D0D0 {
    D_1040C400 ff0;
    D_1040C340 ffc;
    D_1040A9A0 f108;
    TArr_2050 f114;
    D_1040E570 f120;
    D_1040F300 f12c;
    W_1040B860 f140;
    Elem2C_1041D0D0 f16c[4];
    virtual ~Child_1041D0D0();
};
Child_1041D0D0::~Child_1041D0D0() {
    ConditionalDestroy();
}

// --- repacked from Worker 5 Wave 20 (0x1041D550) ---
struct D_1040E900 { unsigned char d[0x0c]; ~D_1040E900(); };
struct B0_1041D550 : public UObject { ~B0_1041D550() { ConditionalDestroy(); } virtual void v0(); };
struct B1_1041D550 : public B0_1041D550 { unsigned char p[0x10]; ~B1_1041D550() { ConditionalDestroy(); } virtual void v1(); };
struct Child_1041D550 : public B1_1041D550 { D_1040E900 f38; virtual ~Child_1041D550(); };
Child_1041D550::~Child_1041D550() { ConditionalDestroy(); }

// --- repacked from Worker 4 Wave 41 (0x1041D990) ---
struct W41_DB_1041D990 { ~W41_DB_1041D990(); };
struct __declspec(dllexport) W41_DD_1041D990 : public W41_DB_1041D990 { ~W41_DD_1041D990(); };
W41_DD_1041D990::~W41_DD_1041D990() {}

// --- repacked from Worker 5 Wave 31 (0x1041CC00) ---
class __declspec(dllimport) W5_31_UO_1041CC00 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041CC00(); };
class __declspec(dllimport) W5_31_FM_1041CC00 { public: char p[0x40]; ~W5_31_FM_1041CC00(); };
struct W5_31_A_1041CC00 : public W5_31_UO_1041CC00 { virtual ~W5_31_A_1041CC00() { ConditionalDestroy(); } };
struct W5_31_B_1041CC00 : public W5_31_A_1041CC00 { virtual ~W5_31_B_1041CC00() { ConditionalDestroy(); } };
struct W5_31_C_1041CC00 : public W5_31_B_1041CC00 { virtual ~W5_31_C_1041CC00() { ConditionalDestroy(); } };
struct W5_31_D_1041CC00 : public W5_31_C_1041CC00 { char pad0[0x30]; W5_31_FM_1041CC00 m; virtual ~W5_31_D_1041CC00(); };
W5_31_D_1041CC00::~W5_31_D_1041CC00() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041CCF0) ---
class __declspec(dllimport) W5_31_UO_1041CCF0 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041CCF0(); };
class __declspec(dllimport) W5_31_FM_1041CCF0 { public: char p[0x40]; ~W5_31_FM_1041CCF0(); };
struct W5_31_A_1041CCF0 : public W5_31_UO_1041CCF0 { virtual ~W5_31_A_1041CCF0() { ConditionalDestroy(); } };
struct W5_31_B_1041CCF0 : public W5_31_A_1041CCF0 { virtual ~W5_31_B_1041CCF0() { ConditionalDestroy(); } };
struct W5_31_C_1041CCF0 : public W5_31_B_1041CCF0 { virtual ~W5_31_C_1041CCF0() { ConditionalDestroy(); } };
struct W5_31_D_1041CCF0 : public W5_31_C_1041CCF0 { char pad0[0x1c]; W5_31_FM_1041CCF0 m; virtual ~W5_31_D_1041CCF0(); };
W5_31_D_1041CCF0::~W5_31_D_1041CCF0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041CDE0) ---
class __declspec(dllimport) W5_31_UO_1041CDE0 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041CDE0(); };
class __declspec(dllimport) W5_31_FM_1041CDE0 { public: char p[0x40]; ~W5_31_FM_1041CDE0(); };
struct W5_31_A_1041CDE0 : public W5_31_UO_1041CDE0 { virtual ~W5_31_A_1041CDE0() { ConditionalDestroy(); } };
struct W5_31_B_1041CDE0 : public W5_31_A_1041CDE0 { virtual ~W5_31_B_1041CDE0() { ConditionalDestroy(); } };
struct W5_31_C_1041CDE0 : public W5_31_B_1041CDE0 { virtual ~W5_31_C_1041CDE0() { ConditionalDestroy(); } };
struct W5_31_D_1041CDE0 : public W5_31_C_1041CDE0 { char pad0[0xc]; W5_31_FM_1041CDE0 m; virtual ~W5_31_D_1041CDE0(); };
W5_31_D_1041CDE0::~W5_31_D_1041CDE0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041D320) ---
class __declspec(dllimport) W5_31_UO_1041D320 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041D320(); };
struct W5_31_M_1041D320 { char p[0xc]; ~W5_31_M_1041D320(); };
struct W5_31_A_1041D320 : public W5_31_UO_1041D320 { virtual ~W5_31_A_1041D320() { ConditionalDestroy(); } };
struct W5_31_B_1041D320 : public W5_31_A_1041D320 { virtual ~W5_31_B_1041D320() { ConditionalDestroy(); } };
struct W5_31_C_1041D320 : public W5_31_B_1041D320 { W5_31_M_1041D320 m; virtual ~W5_31_C_1041D320(); };
W5_31_C_1041D320::~W5_31_C_1041D320() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041D620) ---
class __declspec(dllimport) W5_31_UO_1041D620 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041D620(); };
struct W5_31_M_1041D620 { char p[0xc]; ~W5_31_M_1041D620(); };
struct W5_31_A_1041D620 : public W5_31_UO_1041D620 { virtual ~W5_31_A_1041D620() { ConditionalDestroy(); } };
struct W5_31_B_1041D620 : public W5_31_A_1041D620 { virtual ~W5_31_B_1041D620() { ConditionalDestroy(); } };
struct W5_31_C_1041D620 : public W5_31_B_1041D620 { W5_31_M_1041D620 m; virtual ~W5_31_C_1041D620(); };
W5_31_C_1041D620::~W5_31_C_1041D620() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041D6F0) ---
class __declspec(dllimport) W5_31_UO_1041D6F0 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041D6F0(); };
struct W5_31_M_1041D6F0 { char p[0xc]; ~W5_31_M_1041D6F0(); };
struct W5_31_A_1041D6F0 : public W5_31_UO_1041D6F0 { virtual ~W5_31_A_1041D6F0() { ConditionalDestroy(); } };
struct W5_31_B_1041D6F0 : public W5_31_A_1041D6F0 { virtual ~W5_31_B_1041D6F0() { ConditionalDestroy(); } };
struct W5_31_C_1041D6F0 : public W5_31_B_1041D6F0 { W5_31_M_1041D6F0 m; virtual ~W5_31_C_1041D6F0(); };
W5_31_C_1041D6F0::~W5_31_C_1041D6F0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 32 (0x1041CED0) ---
class __declspec(dllimport) W5_32_UO_1041CED0 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_32_UO_1041CED0(); };
class __declspec(dllimport) W5_32_FM_1041CED0 { public: char p[0x40]; ~W5_32_FM_1041CED0(); };
struct W5_32_A_1041CED0 : public W5_32_UO_1041CED0 { virtual ~W5_32_A_1041CED0() { ConditionalDestroy(); } };
struct W5_32_B_1041CED0 : public W5_32_A_1041CED0 { virtual ~W5_32_B_1041CED0() { ConditionalDestroy(); } };
struct W5_32_C_1041CED0 : public W5_32_B_1041CED0 { virtual ~W5_32_C_1041CED0() { ConditionalDestroy(); } };
struct W5_32_D_1041CED0 : public W5_32_C_1041CED0 { char pad0[0xc]; W5_32_FM_1041CED0 m; virtual ~W5_32_D_1041CED0(); };
W5_32_D_1041CED0::~W5_32_D_1041CED0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 32 (0x1041CFC0) ---
class __declspec(dllimport) W5_32_UO_1041CFC0 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_32_UO_1041CFC0(); };
class __declspec(dllimport) W5_32_FA_1041CFC0 { public: void* Data; int ArrayNum; int ArrayMax; ~W5_32_FA_1041CFC0(); };
struct W5_32_AR_1041CFC0 : public W5_32_FA_1041CFC0 { void Remove(int, int); ~W5_32_AR_1041CFC0() { Remove(0, ArrayNum); } };
struct W5_32_A_1041CFC0 : public W5_32_UO_1041CFC0 { virtual ~W5_32_A_1041CFC0() { ConditionalDestroy(); } };
struct W5_32_B_1041CFC0 : public W5_32_A_1041CFC0 { virtual ~W5_32_B_1041CFC0() { ConditionalDestroy(); } };
struct W5_32_C_1041CFC0 : public W5_32_B_1041CFC0 { virtual ~W5_32_C_1041CFC0() { ConditionalDestroy(); } };
struct W5_32_D_1041CFC0 : public W5_32_C_1041CFC0 { char pad0[0x70]; W5_32_AR_1041CFC0 a; virtual ~W5_32_D_1041CFC0(); };
W5_32_D_1041CFC0::~W5_32_D_1041CFC0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 32 (0x1041D220) ---
class __declspec(dllimport) W5_32_UO_1041D220 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_32_UO_1041D220(); };
struct W5_32_M_1041D220 { char p[0xc]; ~W5_32_M_1041D220(); };
struct W5_32_A_1041D220 : public W5_32_UO_1041D220 { virtual ~W5_32_A_1041D220() { ConditionalDestroy(); } };
struct W5_32_B_1041D220 : public W5_32_A_1041D220 { virtual ~W5_32_B_1041D220() { ConditionalDestroy(); } };
struct W5_32_C_1041D220 : public W5_32_B_1041D220 { virtual ~W5_32_C_1041D220() { ConditionalDestroy(); } };
struct W5_32_D_1041D220 : public W5_32_C_1041D220 { char pad0[0x40]; W5_32_M_1041D220 m0; W5_32_M_1041D220 m1; virtual ~W5_32_D_1041D220(); };
W5_32_D_1041D220::~W5_32_D_1041D220() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 32 (0x1041D3F0) ---
class __declspec(dllimport) W5_32_UO_1041D3F0 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_32_UO_1041D3F0(); };
struct W5_32_A_1041D3F0 : public W5_32_UO_1041D3F0 { virtual ~W5_32_A_1041D3F0() { ConditionalDestroy(); } };
struct W5_32_B_1041D3F0 : public W5_32_A_1041D3F0 { virtual ~W5_32_B_1041D3F0() { ConditionalDestroy(); } };
struct W5_32_C_1041D3F0 : public W5_32_B_1041D3F0 { virtual ~W5_32_C_1041D3F0(); };
W5_32_C_1041D3F0::~W5_32_C_1041D3F0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 32 (0x1041D4B0) ---
class __declspec(dllimport) W5_32_UO_1041D4B0 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_32_UO_1041D4B0(); };
struct W5_32_A_1041D4B0 : public W5_32_UO_1041D4B0 { virtual ~W5_32_A_1041D4B0() { ConditionalDestroy(); } };
struct W5_32_B_1041D4B0 : public W5_32_A_1041D4B0 { virtual ~W5_32_B_1041D4B0(); };
W5_32_B_1041D4B0::~W5_32_B_1041D4B0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 32 (0x1041D7C0) ---
class __declspec(dllimport) W5_32_UO_1041D7C0 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_32_UO_1041D7C0(); };
struct W5_32_M_1041D7C0 { char p[0xc]; ~W5_32_M_1041D7C0(); };
struct W5_32_A_1041D7C0 : public W5_32_UO_1041D7C0 { virtual ~W5_32_A_1041D7C0() { ConditionalDestroy(); } };
struct W5_32_B_1041D7C0 : public W5_32_A_1041D7C0 { virtual ~W5_32_B_1041D7C0() { ConditionalDestroy(); } };
struct W5_32_C_1041D7C0 : public W5_32_B_1041D7C0 { W5_32_M_1041D7C0 m; virtual ~W5_32_C_1041D7C0(); };
W5_32_C_1041D7C0::~W5_32_C_1041D7C0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 32 (0x1041D890) ---
class __declspec(dllimport) W5_32_UO_1041D890 { public: char padU[0x24]; int ConditionalDestroy(); virtual ~W5_32_UO_1041D890(); };
class __declspec(dllimport) W5_32_FS_1041D890 { public: char p[0xc]; ~W5_32_FS_1041D890(); };
struct W5_32_MI1_1041D890 { virtual void v1(); };
struct W5_32_MI2_1041D890 { virtual void v2(); };
struct W5_32_SB_1041D890 { char p[0xc]; ~W5_32_SB_1041D890(); };
struct W5_32_S_1041D890 : public W5_32_SB_1041D890 { ~W5_32_S_1041D890() {} };
struct W5_32_M_1041D890 { char p[0xc]; ~W5_32_M_1041D890(); };
struct W5_32_A_1041D890 : public W5_32_UO_1041D890, public W5_32_MI1_1041D890, public W5_32_MI2_1041D890 { char padA[0x28]; W5_32_S_1041D890 s; virtual ~W5_32_A_1041D890() { ConditionalDestroy(); } };
struct W5_32_B_1041D890 : public W5_32_A_1041D890 { char padB[0xb8]; W5_32_FS_1041D890 f; char padB2[0x3c]; W5_32_M_1041D890 m; virtual ~W5_32_B_1041D890(); };
W5_32_B_1041D890::~W5_32_B_1041D890() { ConditionalDestroy(); }
