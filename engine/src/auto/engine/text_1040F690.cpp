/* 38 functions from 0x1040F690 to 0x10410690, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 Wave 24 (0x1040F690, 0x1040F700, 0x1040F8F0, 0x1040FB00) ---
struct __declspec(dllimport) W24_FA_text_1040F690 { void* Data; int ArrayNum; int ArrayMax; ~W24_FA_text_1040F690(); };
struct W24_O_1040F690 : public W24_FA_text_1040F690 { void Remove(int i, int n); __declspec(dllexport) ~W24_O_1040F690(); };
W24_O_1040F690::~W24_O_1040F690() { Remove(0, ArrayNum); }
struct W24_O_1040F700 : public W24_FA_text_1040F690 { void Remove(int i, int n); __declspec(dllexport) ~W24_O_1040F700(); };
W24_O_1040F700::~W24_O_1040F700() { Remove(0, ArrayNum); }
struct W24_O_1040F8F0 : public W24_FA_text_1040F690 { void Remove(int i, int n); __declspec(dllexport) ~W24_O_1040F8F0(); };
W24_O_1040F8F0::~W24_O_1040F8F0() { Remove(0, ArrayNum); }
struct W24_O_1040FB00 : public W24_FA_text_1040F690 { void Remove(int i, int n); __declspec(dllexport) ~W24_O_1040FB00(); };
W24_O_1040FB00::~W24_O_1040FB00() { Remove(0, ArrayNum); }

// --- repacked from Worker 4 Wave 35 (0x104100B0) ---
struct __declspec(dllimport) W35_FA_104100B0 { void* Data; int ArrayNum; int ArrayMax; ~W35_FA_104100B0(); };
struct W35_BA_104100B0 : public W35_FA_104100B0 { void Remove(int i, int n); };
struct W35_WA_104100B0 : public W35_BA_104100B0 { ~W35_WA_104100B0() { Remove(0, ArrayNum); } };
struct __declspec(dllexport) W35_D_104100B0 : public W35_WA_104100B0 { ~W35_D_104100B0(); };
W35_D_104100B0::~W35_D_104100B0() {}

// --- repacked from Worker 4 Wave 35 (0x104104E0) ---
struct __declspec(dllimport) W35_FA_104104E0 { void* Data; int ArrayNum; int ArrayMax; ~W35_FA_104104E0(); };
struct W35_BA_104104E0 : public W35_FA_104104E0 { void Remove(int i, int n); };
struct W35_WA_104104E0 : public W35_BA_104104E0 { ~W35_WA_104104E0() { Remove(0, ArrayNum); } };
struct __declspec(dllexport) W35_D_104104E0 : public W35_WA_104104E0 { ~W35_D_104104E0(); };
W35_D_104104E0::~W35_D_104104E0() {}

// --- repacked from Worker 4 Wave 35 (0x10410550) ---
struct __declspec(dllimport) W35_FA_10410550 { void* Data; int ArrayNum; int ArrayMax; ~W35_FA_10410550(); };
struct W35_BA_10410550 : public W35_FA_10410550 { void Remove(int i, int n); };
struct W35_WA_10410550 : public W35_BA_10410550 { ~W35_WA_10410550() { Remove(0, ArrayNum); } };
struct __declspec(dllexport) W35_D_10410550 : public W35_WA_10410550 { ~W35_D_10410550(); };
W35_D_10410550::~W35_D_10410550() {}

// --- repacked from Worker 4 Wave 35 (0x104105C0) ---
struct __declspec(dllimport) W35_FA_104105C0 { void* Data; int ArrayNum; int ArrayMax; ~W35_FA_104105C0(); };
struct W35_BA_104105C0 : public W35_FA_104105C0 { void Remove(int i, int n); };
struct W35_WA_104105C0 : public W35_BA_104105C0 { ~W35_WA_104105C0() { Remove(0, ArrayNum); } };
struct __declspec(dllexport) W35_D_104105C0 : public W35_WA_104105C0 { ~W35_D_104105C0(); };
W35_D_104105C0::~W35_D_104105C0() {}

// --- repacked from Worker 4 Wave 39 (0x1040FB70) ---
struct W39_DB_1040FB70 { ~W39_DB_1040FB70(); };
struct __declspec(dllexport) W39_DD_1040FB70 : public W39_DB_1040FB70 { ~W39_DD_1040FB70(); };
W39_DD_1040FB70::~W39_DD_1040FB70() {}

// --- repacked from Worker 4 Wave 39 (0x1040FBD0) ---
struct W39_DB_1040FBD0 { ~W39_DB_1040FBD0(); };
struct __declspec(dllexport) W39_DD_1040FBD0 : public W39_DB_1040FBD0 { ~W39_DD_1040FBD0(); };
W39_DD_1040FBD0::~W39_DD_1040FBD0() {}

// --- repacked from Worker 4 Wave 39 (0x1040FC30) ---
struct W39_DB_1040FC30 { ~W39_DB_1040FC30(); };
struct __declspec(dllexport) W39_DD_1040FC30 : public W39_DB_1040FC30 { ~W39_DD_1040FC30(); };
W39_DD_1040FC30::~W39_DD_1040FC30() {}

// --- repacked from Worker 4 Wave 39 (0x1040FC90) ---
struct W39_DB_1040FC90 { ~W39_DB_1040FC90(); };
struct __declspec(dllexport) W39_DD_1040FC90 : public W39_DB_1040FC90 { ~W39_DD_1040FC90(); };
W39_DD_1040FC90::~W39_DD_1040FC90() {}

// --- repacked from Worker 4 Wave 39 (0x1040FCF0) ---
struct W39_DB_1040FCF0 { ~W39_DB_1040FCF0(); };
struct __declspec(dllexport) W39_DD_1040FCF0 : public W39_DB_1040FCF0 { ~W39_DD_1040FCF0(); };
W39_DD_1040FCF0::~W39_DD_1040FCF0() {}

// --- repacked from Worker 4 Wave 39 (0x1040FD50) ---
struct W39_DB_1040FD50 { ~W39_DB_1040FD50(); };
struct __declspec(dllexport) W39_DD_1040FD50 : public W39_DB_1040FD50 { ~W39_DD_1040FD50(); };
W39_DD_1040FD50::~W39_DD_1040FD50() {}

// --- repacked from Worker 4 Wave 39 (0x1040FDB0) ---
struct W39_DB_1040FDB0 { ~W39_DB_1040FDB0(); };
struct __declspec(dllexport) W39_DD_1040FDB0 : public W39_DB_1040FDB0 { ~W39_DD_1040FDB0(); };
W39_DD_1040FDB0::~W39_DD_1040FDB0() {}

// --- repacked from Worker 4 Wave 39 (0x1040FE10) ---
struct W39_DB_1040FE10 { ~W39_DB_1040FE10(); };
struct __declspec(dllexport) W39_DD_1040FE10 : public W39_DB_1040FE10 { ~W39_DD_1040FE10(); };
W39_DD_1040FE10::~W39_DD_1040FE10() {}

// --- repacked from Worker 4 Wave 39 (0x1040FE70) ---
struct W39_DB_1040FE70 { ~W39_DB_1040FE70(); };
struct __declspec(dllexport) W39_DD_1040FE70 : public W39_DB_1040FE70 { ~W39_DD_1040FE70(); };
W39_DD_1040FE70::~W39_DD_1040FE70() {}

// --- repacked from Worker 4 Wave 39 (0x1040FED0) ---
struct W39_DB_1040FED0 { ~W39_DB_1040FED0(); };
struct __declspec(dllexport) W39_DD_1040FED0 : public W39_DB_1040FED0 { ~W39_DD_1040FED0(); };
W39_DD_1040FED0::~W39_DD_1040FED0() {}

// --- repacked from Worker 4 Wave 39 (0x1040FF30) ---
struct W39_DB_1040FF30 { ~W39_DB_1040FF30(); };
struct __declspec(dllexport) W39_DD_1040FF30 : public W39_DB_1040FF30 { ~W39_DD_1040FF30(); };
W39_DD_1040FF30::~W39_DD_1040FF30() {}

// --- repacked from Worker 4 Wave 39 (0x1040FF90) ---
struct W39_DB_1040FF90 { ~W39_DB_1040FF90(); };
struct __declspec(dllexport) W39_DD_1040FF90 : public W39_DB_1040FF90 { ~W39_DD_1040FF90(); };
W39_DD_1040FF90::~W39_DD_1040FF90() {}

// --- repacked from Worker 4 Wave 39 (0x1040FFF0) ---
struct W39_DB_1040FFF0 { ~W39_DB_1040FFF0(); };
struct __declspec(dllexport) W39_DD_1040FFF0 : public W39_DB_1040FFF0 { ~W39_DD_1040FFF0(); };
W39_DD_1040FFF0::~W39_DD_1040FFF0() {}

// --- repacked from Worker 4 Wave 39 (0x10410050) ---
struct W39_DB_10410050 { ~W39_DB_10410050(); };
struct __declspec(dllexport) W39_DD_10410050 : public W39_DB_10410050 { ~W39_DD_10410050(); };
W39_DD_10410050::~W39_DD_10410050() {}

// --- repacked from Worker 4 Wave 39 (0x10410120) ---
struct W39_DB_10410120 { ~W39_DB_10410120(); };
struct __declspec(dllexport) W39_DD_10410120 : public W39_DB_10410120 { ~W39_DD_10410120(); };
W39_DD_10410120::~W39_DD_10410120() {}

// --- repacked from Worker 4 Wave 40 (0x10410180) ---
struct W40_DB_10410180 { ~W40_DB_10410180(); };
struct __declspec(dllexport) W40_DD_10410180 : public W40_DB_10410180 { ~W40_DD_10410180(); };
W40_DD_10410180::~W40_DD_10410180() {}

// --- repacked from Worker 4 Wave 40 (0x104101E0) ---
struct W40_DB_104101E0 { ~W40_DB_104101E0(); };
struct __declspec(dllexport) W40_DD_104101E0 : public W40_DB_104101E0 { ~W40_DD_104101E0(); };
W40_DD_104101E0::~W40_DD_104101E0() {}

// --- repacked from Worker 4 Wave 40 (0x10410240) ---
struct W40_DB_10410240 { ~W40_DB_10410240(); };
struct __declspec(dllexport) W40_DD_10410240 : public W40_DB_10410240 { ~W40_DD_10410240(); };
W40_DD_10410240::~W40_DD_10410240() {}

// --- repacked from Worker 4 Wave 40 (0x104102A0) ---
struct W40_DB_104102A0 { ~W40_DB_104102A0(); };
struct __declspec(dllexport) W40_DD_104102A0 : public W40_DB_104102A0 { ~W40_DD_104102A0(); };
W40_DD_104102A0::~W40_DD_104102A0() {}

// --- repacked from Worker 4 Wave 40 (0x10410300) ---
struct W40_DB_10410300 { ~W40_DB_10410300(); };
struct __declspec(dllexport) W40_DD_10410300 : public W40_DB_10410300 { ~W40_DD_10410300(); };
W40_DD_10410300::~W40_DD_10410300() {}

// --- repacked from Worker 4 Wave 40 (0x10410360) ---
struct W40_DB_10410360 { ~W40_DB_10410360(); };
struct __declspec(dllexport) W40_DD_10410360 : public W40_DB_10410360 { ~W40_DD_10410360(); };
W40_DD_10410360::~W40_DD_10410360() {}

// --- repacked from Worker 4 Wave 40 (0x104103C0) ---
struct W40_DB_104103C0 { ~W40_DB_104103C0(); };
struct __declspec(dllexport) W40_DD_104103C0 : public W40_DB_104103C0 { ~W40_DD_104103C0(); };
W40_DD_104103C0::~W40_DD_104103C0() {}

// --- repacked from Worker 4 Wave 40 (0x10410420) ---
struct W40_DB_10410420 { ~W40_DB_10410420(); };
struct __declspec(dllexport) W40_DD_10410420 : public W40_DB_10410420 { ~W40_DD_10410420(); };
W40_DD_10410420::~W40_DD_10410420() {}

// --- repacked from Worker 4 Wave 40 (0x10410480) ---
struct W40_DB_10410480 { ~W40_DB_10410480(); };
struct __declspec(dllexport) W40_DD_10410480 : public W40_DB_10410480 { ~W40_DD_10410480(); };
W40_DD_10410480::~W40_DD_10410480() {}

// --- repacked from Worker 4 Wave 40 (0x10410630) ---
struct W40_DB_10410630 { ~W40_DB_10410630(); };
struct __declspec(dllexport) W40_DD_10410630 : public W40_DB_10410630 { ~W40_DD_10410630(); };
W40_DD_10410630::~W40_DD_10410630() {}
struct __declspec(dllimport) W5_27_FA_text_1040F690 { void* Data; int ArrayNum; int ArrayMax; ~W5_27_FA_text_1040F690(); };
// --- repacked from Worker 5 Wave 27 (0x1040F960) ---
struct W5_27_O_1040F960 : public W5_27_FA_text_1040F690 { void Remove(int Index, int Count); ~W5_27_O_1040F960(); };
W5_27_O_1040F960::~W5_27_O_1040F960() { Remove(0, ArrayNum); }
// --- repacked from Worker 5 Wave 27 (0x1040F9D0) ---
struct W5_27_O_1040F9D0 : public W5_27_FA_text_1040F690 { void Remove(int Index, int Count); ~W5_27_O_1040F9D0(); };
W5_27_O_1040F9D0::~W5_27_O_1040F9D0() { Remove(0, ArrayNum); }
