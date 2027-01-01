/* 25 functions from 0x1040D700 to 0x1040E6A0, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 Wave 23 (0x1040D8A0, 0x1040D910, 0x1040D980, 0x1040D9F0, 0x1040DF50, 0x1040E440) ---
struct __declspec(dllimport) W23_FA_D700 { void* Data; int ArrayNum; int ArrayMax; ~W23_FA_D700(); };
struct W23_O_D8A0 : public W23_FA_D700 { void Remove(int i, int n); __declspec(dllexport) ~W23_O_D8A0(); };
W23_O_D8A0::~W23_O_D8A0() { Remove(0, ArrayNum); }
struct W23_O_D910 : public W23_FA_D700 { void Remove(int i, int n); __declspec(dllexport) ~W23_O_D910(); };
W23_O_D910::~W23_O_D910() { Remove(0, ArrayNum); }
struct W23_O_D980 : public W23_FA_D700 { void Remove(int i, int n); __declspec(dllexport) ~W23_O_D980(); };
W23_O_D980::~W23_O_D980() { Remove(0, ArrayNum); }
struct W23_O_D9F0 : public W23_FA_D700 { void Remove(int i, int n); __declspec(dllexport) ~W23_O_D9F0(); };
W23_O_D9F0::~W23_O_D9F0() { Remove(0, ArrayNum); }
struct W23_O_DF50 : public W23_FA_D700 { void Remove(int i, int n); __declspec(dllexport) ~W23_O_DF50(); };
W23_O_DF50::~W23_O_DF50() { Remove(0, ArrayNum); }
struct W23_O_E440 : public W23_FA_D700 { void Remove(int i, int n); __declspec(dllexport) ~W23_O_E440(); };
W23_O_E440::~W23_O_E440() { Remove(0, ArrayNum); }
struct __declspec(dllimport) W5_27_FA_text_1040D700 { void* Data; int ArrayNum; int ArrayMax; ~W5_27_FA_text_1040D700(); };
// --- repacked from Worker 5 Wave 27 (0x1040D700) ---
struct W5_27_O_1040D700 : public W5_27_FA_text_1040D700 { void Remove(int Index, int Count); ~W5_27_O_1040D700(); };
W5_27_O_1040D700::~W5_27_O_1040D700() { Remove(0, ArrayNum); }
// --- repacked from Worker 5 Wave 27 (0x1040D770) ---
struct W5_27_O_1040D770 : public W5_27_FA_text_1040D700 { void Remove(int Index, int Count); ~W5_27_O_1040D770(); };
W5_27_O_1040D770::~W5_27_O_1040D770() { Remove(0, ArrayNum); }
// --- repacked from Worker 5 Wave 27 (0x1040DE20) ---
struct W5_27_O_1040DE20 : public W5_27_FA_text_1040D700 { void Remove(int Index, int Count); ~W5_27_O_1040DE20(); };
W5_27_O_1040DE20::~W5_27_O_1040DE20() { Remove(0, ArrayNum); }
// --- repacked from Worker 5 Wave 27 (0x1040E630) ---
struct W5_27_O_1040E630 : public W5_27_FA_text_1040D700 { void Remove(int Index, int Count); ~W5_27_O_1040E630(); };
W5_27_O_1040E630::~W5_27_O_1040E630() { Remove(0, ArrayNum); }
