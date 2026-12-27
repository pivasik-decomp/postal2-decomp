#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000EB98[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);
void func_10008B05() { appUnwindf(D_1000D568, D_1000EB98); func_1000B830(0, 0); __assume(0); }

extern const wchar_t D_1000D568[];
extern const wchar_t D_1000EBF0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);
void func_10008E6F() { appUnwindf(D_1000D568, D_1000EBF0); func_1000B830(0, 0); __assume(0); }
