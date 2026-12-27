#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_10720808[];
extern const wchar_t D_10722828[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10718FF8(int, int);
void func_1070AFEC() { appUnwindf(D_10720808, D_10722828); func_10718FF8(0, 0); __assume(0); }
