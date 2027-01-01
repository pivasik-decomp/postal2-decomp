/* 25 functions from 0x1040B720 to 0x1040C720, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 Wave 22 (0x1040B720, 0x1040B9E0) ---
struct __declspec(dllimport) W22_FA_B720 { void* Data; int ArrayNum; int ArrayMax; ~W22_FA_B720(); };
struct W22_O_B720 : public W22_FA_B720 { void Remove(int i, int n); __declspec(dllexport) ~W22_O_B720(); };
W22_O_B720::~W22_O_B720() { Remove(0, ArrayNum); }

struct W22_O_B9E0 : public W22_FA_B720 { void Remove(int i, int n); __declspec(dllexport) ~W22_O_B9E0(); };
W22_O_B9E0::~W22_O_B9E0() { Remove(0, ArrayNum); }
// --- repacked from Worker 4 Wave 23 (0x1040BD00, 0x1040BF60, 0x1040C090, 0x1040C580, 0x1040C5F0) ---
struct W23_O_BD00 : public W22_FA_B720 { void Remove(int i, int n); __declspec(dllexport) ~W23_O_BD00(); };
W23_O_BD00::~W23_O_BD00() { Remove(0, ArrayNum); }
struct W23_O_BF60 : public W22_FA_B720 { void Remove(int i, int n); __declspec(dllexport) ~W23_O_BF60(); };
W23_O_BF60::~W23_O_BF60() { Remove(0, ArrayNum); }
struct W23_O_C090 : public W22_FA_B720 { void Remove(int i, int n); __declspec(dllexport) ~W23_O_C090(); };
W23_O_C090::~W23_O_C090() { Remove(0, ArrayNum); }
struct W23_O_C580 : public W22_FA_B720 { void Remove(int i, int n); __declspec(dllexport) ~W23_O_C580(); };
W23_O_C580::~W23_O_C580() { Remove(0, ArrayNum); }
struct W23_O_C5F0 : public W22_FA_B720 { void Remove(int i, int n); __declspec(dllexport) ~W23_O_C5F0(); };
W23_O_C5F0::~W23_O_C5F0() { Remove(0, ArrayNum); }
struct __declspec(dllimport) W5_27_FA_text_1040B720 { void* Data; int ArrayNum; int ArrayMax; ~W5_27_FA_text_1040B720(); };
// --- repacked from Worker 5 Wave 27 (0x1040BBD0) ---
struct W5_27_O_1040BBD0 : public W5_27_FA_text_1040B720 { void Remove(int Index, int Count); ~W5_27_O_1040BBD0(); };
W5_27_O_1040BBD0::~W5_27_O_1040BBD0() { Remove(0, ArrayNum); }
// --- repacked from Worker 5 Wave 27 (0x1040BE30) ---
struct W5_27_O_1040BE30 : public W5_27_FA_text_1040B720 { void Remove(int Index, int Count); ~W5_27_O_1040BE30(); };
W5_27_O_1040BE30::~W5_27_O_1040BE30() { Remove(0, ArrayNum); }
