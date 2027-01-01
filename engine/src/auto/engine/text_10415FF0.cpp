/* 33 functions from 0x10415FF0 to 0x10416EC0, found by Ghidra. */
#include "common.h"
// --- Worker 4 Wave 22 shared helper types ---
struct __declspec(dllimport) W22_FA_5FF0 { void* Data; int ArrayNum; int ArrayMax; ~W22_FA_5FF0(); };
struct __declspec(dllimport) W22_FM_5FF0 { unsigned char _m[0x40]; ~W22_FM_5FF0(); };
struct W22_TA_5FF0 : public W22_FA_5FF0 { void Remove(int i, int n); ~W22_TA_5FF0() { Remove(0, ArrayNum); } };
struct W22_SubM_5FF0 { int x; ~W22_SubM_5FF0(); };
struct W22_SubB_5FF0 { int x; ~W22_SubB_5FF0(); };
struct W22_SubBW_5FF0 { int pad; W22_SubB_5FF0 b; ~W22_SubBW_5FF0() {} };

// --- repacked from Worker 4 Wave 22 (0x104167C0) ---
struct W22_O_67C0 {
    unsigned char _p[0x28]; W22_FM_5FF0 m; unsigned char _p2[0x24]; W22_TA_5FF0 a; W22_SubM_5FF0 s;
    __declspec(dllexport) ~W22_O_67C0();
};
W22_O_67C0::~W22_O_67C0() {}

// --- repacked from Worker 4 Wave 22 (0x104169E0) ---
struct W22_O_69E0 {
    int pad; W22_SubBW_5FF0 bw; unsigned char _p[0x14]; W22_TA_5FF0 a;
    __declspec(dllexport) ~W22_O_69E0();
};
W22_O_69E0::~W22_O_69E0() {}

// --- repacked from Worker 4 Wave 22 (0x10415FF0) ---
struct W22_O_5FF0 {
    unsigned char _p[0x84]; W22_TA_5FF0 a;
    __declspec(dllexport) ~W22_O_5FF0();
};
W22_O_5FF0::~W22_O_5FF0() {}

// --- repacked from Worker 4 Wave 22 (0x104162D0) ---
struct W22_O_62D0 {
    W22_TA_5FF0 a;
    __declspec(dllexport) ~W22_O_62D0();
};
W22_O_62D0::~W22_O_62D0() {}
// --- repacked from Worker 4 Wave 25 (0x10416E50) ---
struct __declspec(dllimport) W25_FS_15FF0 { unsigned int d[3]; ~W25_FS_15FF0(); };
struct W25_Sub_16E50 { unsigned char _p[0x14]; ~W25_Sub_16E50(); };
struct W25_O_16E50 { int pad; W25_Sub_16E50 b; W25_FS_15FF0 s; __declspec(dllexport) ~W25_O_16E50(); };
W25_O_16E50::~W25_O_16E50() {}

// --- repacked from Worker 4 Wave 29 (0x10416080) ---
struct W29_Mbr_10416080 { int d[3]; ~W29_Mbr_10416080(); };
struct __declspec(dllexport) W29_Dtor_10416080 { char pad[0x4]; W29_Mbr_10416080 m; ~W29_Dtor_10416080(); };
W29_Dtor_10416080::~W29_Dtor_10416080() {}

// --- repacked from Worker 4 Wave 29 (0x10416150) ---
struct W29_Mbr_10416150 { int d[3]; ~W29_Mbr_10416150(); };
struct __declspec(dllexport) W29_Dtor_10416150 { char pad[0x20]; W29_Mbr_10416150 m; ~W29_Dtor_10416150(); };
W29_Dtor_10416150::~W29_Dtor_10416150() {}

// --- repacked from Worker 4 Wave 29 (0x104161B0) ---
struct W29_Mbr_104161B0 { int d[3]; ~W29_Mbr_104161B0(); };
struct __declspec(dllexport) W29_Dtor_104161B0 { char pad[0x4]; W29_Mbr_104161B0 m; ~W29_Dtor_104161B0(); };
W29_Dtor_104161B0::~W29_Dtor_104161B0() {}

// --- repacked from Worker 4 Wave 29 (0x10416210) ---
struct W29_Mbr_10416210 { int d[3]; ~W29_Mbr_10416210(); };
struct __declspec(dllexport) W29_Dtor_10416210 { char pad[0x10]; W29_Mbr_10416210 m; ~W29_Dtor_10416210(); };
W29_Dtor_10416210::~W29_Dtor_10416210() {}

// --- repacked from Worker 4 Wave 30 (0x10416760) ---
struct W30_Mbr_10416760 { int d[3]; ~W30_Mbr_10416760(); };
struct __declspec(dllexport) W30_Dtor_10416760 { char pad[0x4]; W30_Mbr_10416760 m; ~W30_Dtor_10416760(); };
W30_Dtor_10416760::~W30_Dtor_10416760() {}

// --- repacked from Worker 4 Wave 30 (0x10416A90) ---
struct W30_Mbr_10416A90 { int d[3]; ~W30_Mbr_10416A90(); };
struct __declspec(dllexport) W30_Dtor_10416A90 { char pad[0x10]; W30_Mbr_10416A90 m; ~W30_Dtor_10416A90(); };
W30_Dtor_10416A90::~W30_Dtor_10416A90() {}

// --- repacked from Worker 4 Wave 30 (0x10416B50) ---
struct W30_Mbr_10416B50 { int d[3]; ~W30_Mbr_10416B50(); };
struct __declspec(dllexport) W30_Dtor_10416B50 { char pad[0x10]; W30_Mbr_10416B50 m; ~W30_Dtor_10416B50(); };
W30_Dtor_10416B50::~W30_Dtor_10416B50() {}

// --- repacked from Worker 4 Wave 30 (0x10416C10) ---
struct W30_Mbr_10416C10 { int d[3]; ~W30_Mbr_10416C10(); };
struct __declspec(dllexport) W30_Dtor_10416C10 { char pad[0x4]; W30_Mbr_10416C10 m; ~W30_Dtor_10416C10(); };
W30_Dtor_10416C10::~W30_Dtor_10416C10() {}

// --- repacked from Worker 4 Wave 30 (0x10416D30) ---
struct W30_Mbr_10416D30 { int d[3]; ~W30_Mbr_10416D30(); };
struct __declspec(dllexport) W30_Dtor_10416D30 { char pad[0x20]; W30_Mbr_10416D30 m; ~W30_Dtor_10416D30(); };
W30_Dtor_10416D30::~W30_Dtor_10416D30() {}

// --- repacked from Worker 4 Wave 41 (0x10416270) ---
struct W41_DB_10416270 { ~W41_DB_10416270(); };
struct __declspec(dllexport) W41_DD_10416270 : public W41_DB_10416270 { ~W41_DD_10416270(); };
W41_DD_10416270::~W41_DD_10416270() {}

// --- repacked from Worker 4 Wave 41 (0x10416AF0) ---
struct W41_DB_10416AF0 { ~W41_DB_10416AF0(); };
struct __declspec(dllexport) W41_DD_10416AF0 : public W41_DB_10416AF0 { ~W41_DD_10416AF0(); };
W41_DD_10416AF0::~W41_DD_10416AF0() {}

// --- repacked from Worker 4 Wave 41 (0x10416D90) ---
struct W41_DB_10416D90 { ~W41_DB_10416D90(); };
struct __declspec(dllexport) W41_DD_10416D90 : public W41_DB_10416D90 { ~W41_DD_10416D90(); };
W41_DD_10416D90::~W41_DD_10416D90() {}

// --- repacked from Worker 4 Wave 41 (0x10416DF0) ---
struct W41_DB_10416DF0 { ~W41_DB_10416DF0(); };
struct __declspec(dllexport) W41_DD_10416DF0 : public W41_DB_10416DF0 { ~W41_DD_10416DF0(); };
W41_DD_10416DF0::~W41_DD_10416DF0() {}
