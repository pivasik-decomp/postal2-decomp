#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000E740[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);
void func_10007B45() { appUnwindf(D_1000D568, D_1000E740); func_1000B830(0, 0); __assume(0); }

extern const wchar_t D_1000D568[];
extern const wchar_t D_1000EB78[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);
void func_10008946() { appUnwindf(D_1000D568, D_1000EB78); func_1000B830(0, 0); __assume(0); }
