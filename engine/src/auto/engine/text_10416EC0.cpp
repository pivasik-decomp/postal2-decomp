/* 28 functions from 0x10416EC0 to 0x10417E50, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 Wave 21 (0x10417BD0, 0x10417C40) ---
class __declspec(dllimport) W21_UO_6EC0 { public: unsigned char _u[0x24]; virtual ~W21_UO_6EC0(); int ConditionalDestroy(); };
struct W21_B_7BD0 : public W21_UO_6EC0 { virtual ~W21_B_7BD0(); };
struct W21_D_7BD0 : public W21_B_7BD0 { __declspec(dllexport) virtual ~W21_D_7BD0(); };
W21_D_7BD0::~W21_D_7BD0() { ConditionalDestroy(); }

struct W21_B_7C40 : public W21_UO_6EC0 { virtual ~W21_B_7C40(); };
struct W21_D_7C40 : public W21_B_7C40 { __declspec(dllexport) virtual ~W21_D_7C40(); };
W21_D_7C40::~W21_D_7C40() { ConditionalDestroy(); }

// --- repacked from Worker 4 Wave 30 (0x10417070) ---
struct W30_Mbr_10417070 { int d[3]; ~W30_Mbr_10417070(); };
struct __declspec(dllexport) W30_Dtor_10417070 { char pad[0x4]; W30_Mbr_10417070 m; ~W30_Dtor_10417070(); };
W30_Dtor_10417070::~W30_Dtor_10417070() {}

// --- repacked from Worker 4 Wave 30 (0x104170D0) ---
struct W30_Mbr_104170D0 { int d[3]; ~W30_Mbr_104170D0(); };
struct __declspec(dllexport) W30_Dtor_104170D0 { char pad[0x4]; W30_Mbr_104170D0 m; ~W30_Dtor_104170D0(); };
W30_Dtor_104170D0::~W30_Dtor_104170D0() {}

// --- repacked from Worker 4 Wave 30 (0x10417130) ---
struct W30_Mbr_10417130 { int d[3]; ~W30_Mbr_10417130(); };
struct __declspec(dllexport) W30_Dtor_10417130 { char pad[0x4]; W30_Mbr_10417130 m; ~W30_Dtor_10417130(); };
W30_Dtor_10417130::~W30_Dtor_10417130() {}

// --- repacked from Worker 4 Wave 30 (0x10417190) ---
struct W30_Mbr_10417190 { int d[3]; ~W30_Mbr_10417190(); };
struct __declspec(dllexport) W30_Dtor_10417190 { char pad[0x4]; W30_Mbr_10417190 m; ~W30_Dtor_10417190(); };
W30_Dtor_10417190::~W30_Dtor_10417190() {}

// --- repacked from Worker 4 Wave 30 (0x104176A0) ---
struct W30_Mbr_104176A0 { int d[3]; ~W30_Mbr_104176A0(); };
struct __declspec(dllexport) W30_Dtor_104176A0 { char pad[0x4]; W30_Mbr_104176A0 m; ~W30_Dtor_104176A0(); };
W30_Dtor_104176A0::~W30_Dtor_104176A0() {}

// --- repacked from Worker 4 Wave 30 (0x10417770) ---
struct W30_Mbr_10417770 { int d[3]; ~W30_Mbr_10417770(); };
struct __declspec(dllexport) W30_Dtor_10417770 { char pad[0x8]; W30_Mbr_10417770 m; ~W30_Dtor_10417770(); };
W30_Dtor_10417770::~W30_Dtor_10417770() {}

// --- repacked from Worker 4 Wave 30 (0x104177D0) ---
struct W30_Mbr_104177D0 { int d[3]; ~W30_Mbr_104177D0(); };
struct __declspec(dllexport) W30_Dtor_104177D0 { char pad[0x4]; W30_Mbr_104177D0 m; ~W30_Dtor_104177D0(); };
W30_Dtor_104177D0::~W30_Dtor_104177D0() {}

// --- repacked from Worker 4 Wave 30 (0x104179D0) ---
struct W30_Mbr_104179D0 { int d[3]; ~W30_Mbr_104179D0(); };
struct __declspec(dllexport) W30_Dtor_104179D0 { char pad[0xc]; W30_Mbr_104179D0 m; ~W30_Dtor_104179D0(); };
W30_Dtor_104179D0::~W30_Dtor_104179D0() {}

// --- repacked from Worker 5 Wave 22 (0x10416EC0) ---
#define DEF_D_W22(N, SZ) struct D_##N { unsigned char d[SZ]; ~D_##N(); };
DEF_D_W22(1040A8E0, 0x0c)
DEF_D_W22(1040D0F0, 0x10)
DEF_D_W22(1040D030, 0x0c)
DEF_D_W22(1040A820, 0x0c)
DEF_D_W22(1040B860, 0x0c)
DEF_D_W22(10410C30, 0x18)
DEF_D_W22(10410A90, 0x18)
DEF_D_W22(104108F0, 0x18)
DEF_D_W22(10410DD0, 0x18)
struct W_34 { unsigned char p[0x04]; D_1040A820 inner; unsigned char p2[0x0c]; ~W_34() {} };
struct W_50 { unsigned char p[0x04]; D_1040A820 inner; unsigned char p2[0x0c]; ~W_50() {} };
struct W_6C { unsigned char p[0x20]; D_1040B860 inner; ~W_6C() {} };
struct Child_10416EC0 : public D_1040A8E0 {
    D_1040D0F0 f0c;
    D_1040D030 f1c;
    D_1040D030 f28;
    W_34 f34;
    W_50 f50;
    W_6C f6c;
    D_1040A820 f98;
    D_10410C30 fa4;
    D_10410A90 fbc;
    D_104108F0 fd4;
    D_10410DD0 fec;
    ~Child_10416EC0();
};
Child_10416EC0::~Child_10416EC0() {}
#undef DEF_D_W22

// --- repacked from Worker 4 Wave 41 (0x10417640) ---
struct W41_DB_10417640 { ~W41_DB_10417640(); };
struct __declspec(dllexport) W41_DD_10417640 : public W41_DB_10417640 { ~W41_DD_10417640(); };
W41_DD_10417640::~W41_DD_10417640() {}

// --- repacked from Worker 4 Wave 41 (0x10417900) ---
struct W41_DB_10417900 { ~W41_DB_10417900(); };
struct __declspec(dllexport) W41_DD_10417900 : public W41_DB_10417900 { ~W41_DD_10417900(); };
W41_DD_10417900::~W41_DD_10417900() {}

// --- repacked from Worker 5 Wave 30 (0x10417A30) ---
class __declspec(dllimport) W5_30_FArr_10417A30 { public: void* Data; int ArrayNum; int ArrayMax; ~W5_30_FArr_10417A30(); };
struct W5_30_M18_10417A30 { char p[0xc]; ~W5_30_M18_10417A30(); };
struct W5_30_Arr24_10417A30 : public W5_30_FArr_10417A30 { void Remove(int, int); ~W5_30_Arr24_10417A30() { Remove(0, ArrayNum); } };
struct W5_30_Sub1_10417A30 { char p[0xc]; ~W5_30_Sub1_10417A30(); };
struct W5_30_Sub2_10417A30 { char p[0xc]; ~W5_30_Sub2_10417A30(); };
struct W5_30_Sub3_10417A30 { char p[0xc]; ~W5_30_Sub3_10417A30(); };
struct W5_30_Inner30_10417A30 { int pad; W5_30_Sub1_10417A30 s1; W5_30_Sub2_10417A30 s2; W5_30_Sub3_10417A30 s3; };
struct W5_30_S_10417A30 { char pad[0x18]; W5_30_M18_10417A30 m18; W5_30_Arr24_10417A30 a24; W5_30_Inner30_10417A30 i30; ~W5_30_S_10417A30(); };
W5_30_S_10417A30::~W5_30_S_10417A30() {}
