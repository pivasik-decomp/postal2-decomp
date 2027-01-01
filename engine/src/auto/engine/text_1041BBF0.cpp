/* 17 functions from 0x1041BBF0 to 0x1041CB40, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 5 Wave 31 (0x1041CA50) ---
class __declspec(dllimport) W5_31_UO_1041CA50 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041CA50(); };
class __declspec(dllimport) W5_31_FM_1041CA50 { public: char p[0x40]; ~W5_31_FM_1041CA50(); };
struct W5_31_A_1041CA50 : public W5_31_UO_1041CA50 { virtual ~W5_31_A_1041CA50() { ConditionalDestroy(); } };
struct W5_31_B_1041CA50 : public W5_31_A_1041CA50 { virtual ~W5_31_B_1041CA50() { ConditionalDestroy(); } };
struct W5_31_C_1041CA50 : public W5_31_B_1041CA50 { virtual ~W5_31_C_1041CA50() { ConditionalDestroy(); } };
struct W5_31_D_1041CA50 : public W5_31_C_1041CA50 { char pad0[0xc]; W5_31_FM_1041CA50 m; virtual ~W5_31_D_1041CA50(); };
W5_31_D_1041CA50::~W5_31_D_1041CA50() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041C8B0) ---
class __declspec(dllimport) W5_31_UO_1041C8B0 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041C8B0(); };
struct W5_31_A_1041C8B0 : public W5_31_UO_1041C8B0 { virtual ~W5_31_A_1041C8B0() { ConditionalDestroy(); } };
struct W5_31_B_1041C8B0 : public W5_31_A_1041C8B0 { virtual ~W5_31_B_1041C8B0() { ConditionalDestroy(); } };
struct W5_31_C_1041C8B0 : public W5_31_B_1041C8B0 { virtual ~W5_31_C_1041C8B0() { ConditionalDestroy(); } };
struct W5_31_D_1041C8B0 : public W5_31_C_1041C8B0 { virtual ~W5_31_D_1041C8B0(); };
W5_31_D_1041C8B0::~W5_31_D_1041C8B0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041C980) ---
class __declspec(dllimport) W5_31_UO_1041C980 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041C980(); };
struct W5_31_A_1041C980 : public W5_31_UO_1041C980 { virtual ~W5_31_A_1041C980() { ConditionalDestroy(); } };
struct W5_31_B_1041C980 : public W5_31_A_1041C980 { virtual ~W5_31_B_1041C980() { ConditionalDestroy(); } };
struct W5_31_C_1041C980 : public W5_31_B_1041C980 { virtual ~W5_31_C_1041C980() { ConditionalDestroy(); } };
struct W5_31_D_1041C980 : public W5_31_C_1041C980 { virtual ~W5_31_D_1041C980(); };
W5_31_D_1041C980::~W5_31_D_1041C980() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041C050) ---
class __declspec(dllimport) W5_31_UO_1041C050 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041C050(); };
class __declspec(dllimport) W5_31_FS_1041C050 { public: char p[0xc]; ~W5_31_FS_1041C050(); };
struct W5_31_A_1041C050 : public W5_31_UO_1041C050 { virtual ~W5_31_A_1041C050() { ConditionalDestroy(); } };
struct W5_31_B_1041C050 : public W5_31_A_1041C050 { W5_31_FS_1041C050 s; virtual ~W5_31_B_1041C050() { ConditionalDestroy(); } };
struct W5_31_C_1041C050 : public W5_31_B_1041C050 { virtual ~W5_31_C_1041C050(); };
W5_31_C_1041C050::~W5_31_C_1041C050() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041C120) ---
class __declspec(dllimport) W5_31_UO_1041C120 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041C120(); };
class __declspec(dllimport) W5_31_FS_1041C120 { public: char p[0xc]; ~W5_31_FS_1041C120(); };
struct W5_31_A_1041C120 : public W5_31_UO_1041C120 { virtual ~W5_31_A_1041C120() { ConditionalDestroy(); } };
struct W5_31_B_1041C120 : public W5_31_A_1041C120 { W5_31_FS_1041C120 s; virtual ~W5_31_B_1041C120() { ConditionalDestroy(); } };
struct W5_31_C_1041C120 : public W5_31_B_1041C120 { virtual ~W5_31_C_1041C120(); };
W5_31_C_1041C120::~W5_31_C_1041C120() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041C1F0) ---
class __declspec(dllimport) W5_31_UO_1041C1F0 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041C1F0(); };
class __declspec(dllimport) W5_31_FS_1041C1F0 { public: char p[0xc]; ~W5_31_FS_1041C1F0(); };
struct W5_31_A_1041C1F0 : public W5_31_UO_1041C1F0 { virtual ~W5_31_A_1041C1F0() { ConditionalDestroy(); } };
struct W5_31_B_1041C1F0 : public W5_31_A_1041C1F0 { W5_31_FS_1041C1F0 s; virtual ~W5_31_B_1041C1F0() { ConditionalDestroy(); } };
struct W5_31_C_1041C1F0 : public W5_31_B_1041C1F0 { virtual ~W5_31_C_1041C1F0(); };
W5_31_C_1041C1F0::~W5_31_C_1041C1F0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041C2C0) ---
class __declspec(dllimport) W5_31_UO_1041C2C0 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041C2C0(); };
class __declspec(dllimport) W5_31_FS_1041C2C0 { public: char p[0xc]; ~W5_31_FS_1041C2C0(); };
struct W5_31_A_1041C2C0 : public W5_31_UO_1041C2C0 { virtual ~W5_31_A_1041C2C0() { ConditionalDestroy(); } };
struct W5_31_B_1041C2C0 : public W5_31_A_1041C2C0 { W5_31_FS_1041C2C0 s; virtual ~W5_31_B_1041C2C0() { ConditionalDestroy(); } };
struct W5_31_C_1041C2C0 : public W5_31_B_1041C2C0 { virtual ~W5_31_C_1041C2C0(); };
W5_31_C_1041C2C0::~W5_31_C_1041C2C0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041C390) ---
class __declspec(dllimport) W5_31_UO_1041C390 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041C390(); };
class __declspec(dllimport) W5_31_FS_1041C390 { public: char p[0xc]; ~W5_31_FS_1041C390(); };
struct W5_31_A_1041C390 : public W5_31_UO_1041C390 { virtual ~W5_31_A_1041C390() { ConditionalDestroy(); } };
struct W5_31_B_1041C390 : public W5_31_A_1041C390 { W5_31_FS_1041C390 s; virtual ~W5_31_B_1041C390() { ConditionalDestroy(); } };
struct W5_31_C_1041C390 : public W5_31_B_1041C390 { virtual ~W5_31_C_1041C390(); };
W5_31_C_1041C390::~W5_31_C_1041C390() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 31 (0x1041C460) ---
class __declspec(dllimport) W5_31_UO_1041C460 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_31_UO_1041C460(); };
class __declspec(dllimport) W5_31_FS_1041C460 { public: char p[0xc]; ~W5_31_FS_1041C460(); };
struct W5_31_A_1041C460 : public W5_31_UO_1041C460 { virtual ~W5_31_A_1041C460() { ConditionalDestroy(); } };
struct W5_31_B_1041C460 : public W5_31_A_1041C460 { W5_31_FS_1041C460 s; virtual ~W5_31_B_1041C460() { ConditionalDestroy(); } };
struct W5_31_C_1041C460 : public W5_31_B_1041C460 { virtual ~W5_31_C_1041C460(); };
W5_31_C_1041C460::~W5_31_C_1041C460() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 32 (0x1041C530) ---
class __declspec(dllimport) W5_32_UO_1041C530 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_32_UO_1041C530(); };
class __declspec(dllimport) W5_32_FA_1041C530 { public: void* Data; int ArrayNum; int ArrayMax; ~W5_32_FA_1041C530(); };
struct W5_32_AB_1041C530 : public W5_32_FA_1041C530 { void Remove(int, int); ~W5_32_AB_1041C530() { Remove(0, ArrayNum); } };
struct W5_32_A0_1041C530 : public W5_32_AB_1041C530 { ~W5_32_A0_1041C530() {} };
struct W5_32_A_1041C530 : public W5_32_UO_1041C530 { virtual ~W5_32_A_1041C530() { ConditionalDestroy(); } };
struct W5_32_B_1041C530 : public W5_32_A_1041C530 { virtual ~W5_32_B_1041C530() { ConditionalDestroy(); } };
struct W5_32_C_1041C530 : public W5_32_B_1041C530 { W5_32_A0_1041C530 a; virtual ~W5_32_C_1041C530(); };
W5_32_C_1041C530::~W5_32_C_1041C530() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 32 (0x1041C620) ---
class __declspec(dllimport) W5_32_UO_1041C620 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_32_UO_1041C620(); };
struct W5_32_A_1041C620 : public W5_32_UO_1041C620 { virtual ~W5_32_A_1041C620() { ConditionalDestroy(); } };
struct W5_32_B_1041C620 : public W5_32_A_1041C620 { virtual ~W5_32_B_1041C620(); };
W5_32_B_1041C620::~W5_32_B_1041C620() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 32 (0x1041C7F0) ---
class __declspec(dllimport) W5_32_UO_1041C7F0 { public: char padU[0x34]; int ConditionalDestroy(); virtual ~W5_32_UO_1041C7F0(); };
struct W5_32_A_1041C7F0 : public W5_32_UO_1041C7F0 { virtual ~W5_32_A_1041C7F0() { ConditionalDestroy(); } };
struct W5_32_B_1041C7F0 : public W5_32_A_1041C7F0 { virtual ~W5_32_B_1041C7F0() { ConditionalDestroy(); } };
struct W5_32_C_1041C7F0 : public W5_32_B_1041C7F0 { virtual ~W5_32_C_1041C7F0(); };
W5_32_C_1041C7F0::~W5_32_C_1041C7F0() { ConditionalDestroy(); }
