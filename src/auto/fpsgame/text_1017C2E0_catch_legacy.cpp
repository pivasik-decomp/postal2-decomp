#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_1018A710[];
extern const wchar_t D_1018CB50[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1017CD8A(int, int);
void func_1017C6BA() { appUnwindf(D_1018A710, D_1018CB50); func_1017CD8A(0, 0); __assume(0); }
