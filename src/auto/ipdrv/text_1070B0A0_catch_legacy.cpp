#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_10720808[];
extern const wchar_t D_107226EC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10718FF8(int, int);
void func_1070B2F8() { appUnwindf(D_10720808, D_107226EC); func_10718FF8(0, 0); __assume(0); }
