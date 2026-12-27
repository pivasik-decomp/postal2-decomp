#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_1050E268[];
extern const wchar_t D_1050F3C0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1050C512(int, int);
void func_1050289F() { appUnwindf(D_1050E268, D_1050F3C0); func_1050C512(0, 0); __assume(0); }
