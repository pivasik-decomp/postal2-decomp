/* 16 functions from 0x104154F0 to 0x10415FE7, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 Wave 21 (0x104158E0) ---
class __declspec(dllimport) W21_UO_54F0 { public: unsigned char _u[0x24]; virtual ~W21_UO_54F0(); int ConditionalDestroy(); };
struct W21_B_58E0 : public W21_UO_54F0 { virtual ~W21_B_58E0(); };
struct W21_D_58E0 : public W21_B_58E0 { __declspec(dllexport) virtual ~W21_D_58E0(); };
W21_D_58E0::~W21_D_58E0() { ConditionalDestroy(); }

// --- repacked from Worker 4 Wave 29 (0x10415F80) ---
struct W29_Mbr_10415F80 { int d[3]; ~W29_Mbr_10415F80(); };
struct __declspec(dllexport) W29_Dtor_10415F80 { char pad[0x8]; W29_Mbr_10415F80 m; ~W29_Dtor_10415F80(); };
W29_Dtor_10415F80::~W29_Dtor_10415F80() {}

// --- repacked from Worker 4 Wave 41 (0x10415EC0) ---
struct W41_DB_10415EC0 { ~W41_DB_10415EC0(); };
struct __declspec(dllexport) W41_DD_10415EC0 : public W41_DB_10415EC0 { ~W41_DD_10415EC0(); };
W41_DD_10415EC0::~W41_DD_10415EC0() {}
class __declspec(dllimport) W5_28_UObj_text_104154F0 { public: int ConditionalDestroy(); virtual ~W5_28_UObj_text_104154F0(); };
struct W5_28_BM_text_104154F0 { ~W5_28_BM_text_104154F0(); };
struct W5_28_M_text_104154F0 : public W5_28_BM_text_104154F0 { ~W5_28_M_text_104154F0() {} };
struct W5_28_A_text_104154F0 : public W5_28_UObj_text_104154F0 { virtual ~W5_28_A_text_104154F0(); };
// --- repacked from Worker 5 Wave 28 (0x10415AE0) ---
struct W5_28_B_10415AE0 : public W5_28_A_text_104154F0 { unsigned char pad[0x264]; W5_28_M_text_104154F0 m; virtual ~W5_28_B_10415AE0() { ConditionalDestroy(); } };
struct W5_28_C_10415AE0 : public W5_28_B_10415AE0 { virtual ~W5_28_C_10415AE0() { ConditionalDestroy(); } };
struct W5_28_D_10415AE0 : public W5_28_C_10415AE0 { virtual ~W5_28_D_10415AE0(); };
W5_28_D_10415AE0::~W5_28_D_10415AE0() { ConditionalDestroy(); }

// --- repacked from Worker 4 Wave 46 (0x10415CA0) ---
struct W46_U_10415CA0 {
    __declspec(dllimport) int ConditionalDestroy();
    virtual ~W46_U_10415CA0();
};
struct W46_B_10415CA0 : public W46_U_10415CA0 {
    virtual ~W46_B_10415CA0() { ConditionalDestroy(); }
};
struct W46_D_10415CA0 : public W46_B_10415CA0 {
    virtual ~W46_D_10415CA0();
};
W46_D_10415CA0::~W46_D_10415CA0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 30 (0x10415700) ---
class __declspec(dllimport) W5_30_UO_10415700 { public: int ConditionalDestroy(); virtual ~W5_30_UO_10415700(); };
class __declspec(dllimport) W5_30_FSNI_10415700 { public: char p[0xc]; ~W5_30_FSNI_10415700(); };
struct W5_30_A_10415700 : public W5_30_UO_10415700 { char pad[0x264]; virtual ~W5_30_A_10415700(); };
struct W5_30_B_10415700 : public W5_30_A_10415700 { virtual ~W5_30_B_10415700() { ConditionalDestroy(); } };
struct W5_30_C_10415700 : public W5_30_B_10415700 { int pad0; W5_30_FSNI_10415700 s0; virtual ~W5_30_C_10415700(); };
W5_30_C_10415700::~W5_30_C_10415700() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 30 (0x104157B0) ---
class __declspec(dllimport) W5_30_UO_104157B0 { public: int ConditionalDestroy(); virtual ~W5_30_UO_104157B0(); };
struct W5_30_A_104157B0 : public W5_30_UO_104157B0 { char pad[0x264]; virtual ~W5_30_A_104157B0(); };
struct W5_30_B_104157B0 : public W5_30_A_104157B0 { virtual ~W5_30_B_104157B0(); };
W5_30_B_104157B0::~W5_30_B_104157B0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 30 (0x10415950) ---
class __declspec(dllimport) W5_30_UO_10415950 { public: int ConditionalDestroy(); virtual ~W5_30_UO_10415950(); };
class __declspec(dllimport) W5_30_FSNI_10415950 { public: char p[0xc]; ~W5_30_FSNI_10415950(); };
class __declspec(dllimport) W5_30_FArr_10415950 { public: void* Data; int ArrayNum; int ArrayMax; ~W5_30_FArr_10415950(); };
struct W5_30_ArrBase_10415950 : public W5_30_FArr_10415950 { void Remove(int, int); ~W5_30_ArrBase_10415950() { Remove(0, ArrayNum); } };
struct W5_30_Arr_10415950 : public W5_30_ArrBase_10415950 { ~W5_30_Arr_10415950() {} };
struct W5_30_A_10415950 : public W5_30_UO_10415950 { char pad[0x264]; virtual ~W5_30_A_10415950(); };
struct W5_30_B_10415950 : public W5_30_A_10415950 { virtual ~W5_30_B_10415950() { ConditionalDestroy(); } };
struct W5_30_C_10415950 : public W5_30_B_10415950 { char pad0[0x68]; W5_30_FSNI_10415950 s0; char pad1[0x04]; W5_30_Arr_10415950 a0; virtual ~W5_30_C_10415950(); };
W5_30_C_10415950::~W5_30_C_10415950() { ConditionalDestroy(); }
