/* 16 functions from 0x103D5FB0 to 0x103D6768, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 Wave 35 (0x103D6130) ---
struct __declspec(dllimport) W35_FA_103D6130 { void* Data; int ArrayNum; int ArrayMax; ~W35_FA_103D6130(); };
struct W35_BA_103D6130 : public W35_FA_103D6130 { void Remove(int i, int n); };
struct W35_WA_103D6130 : public W35_BA_103D6130 { ~W35_WA_103D6130() { Remove(0, ArrayNum); } };
struct __declspec(dllexport) W35_D_103D6130 : public W35_WA_103D6130 { ~W35_D_103D6130(); };
W35_D_103D6130::~W35_D_103D6130() {}

// --- repacked from Worker 4 Wave 38 (0x103D5FB0) ---
struct W38_DB_103D5FB0 { ~W38_DB_103D5FB0(); };
struct __declspec(dllexport) W38_DD_103D5FB0 : public W38_DB_103D5FB0 { ~W38_DD_103D5FB0(); };
W38_DD_103D5FB0::~W38_DD_103D5FB0() {}

// --- repacked from Worker 4 Wave 38 (0x103D6010) ---
struct W38_DB_103D6010 { ~W38_DB_103D6010(); };
struct __declspec(dllexport) W38_DD_103D6010 : public W38_DB_103D6010 { ~W38_DD_103D6010(); };
W38_DD_103D6010::~W38_DD_103D6010() {}

// --- repacked from Worker 4 Wave 38 (0x103D6070) ---
struct W38_DB_103D6070 { ~W38_DB_103D6070(); };
struct __declspec(dllexport) W38_DD_103D6070 : public W38_DB_103D6070 { ~W38_DD_103D6070(); };
W38_DD_103D6070::~W38_DD_103D6070() {}

// --- repacked from Worker 4 Wave 38 (0x103D60D0) ---
struct W38_DB_103D60D0 { ~W38_DB_103D60D0(); };
struct __declspec(dllexport) W38_DD_103D60D0 : public W38_DB_103D60D0 { ~W38_DD_103D60D0(); };
W38_DD_103D60D0::~W38_DD_103D60D0() {}

// --- repacked from Worker 4 Wave 38 (0x103D61A0) ---
struct W38_DB_103D61A0 { ~W38_DB_103D61A0(); };
struct __declspec(dllexport) W38_DD_103D61A0 : public W38_DB_103D61A0 { ~W38_DD_103D61A0(); };
W38_DD_103D61A0::~W38_DD_103D61A0() {}
