#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_10720808[];
extern const wchar_t D_10723E60[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10718FF8(int, int);
void func_10711997() { appUnwindf(D_10720808, D_10723E60); func_10718FF8(0, 0); __assume(0); }
