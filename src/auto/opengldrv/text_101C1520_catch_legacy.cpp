#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_101CE62C[];
extern const wchar_t D_101D4878[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);
void func_101C21B5() { appUnwindf(D_101CE62C, D_101D4878); func_101CB502(0, 0); __assume(0); }

extern const wchar_t D_101CE62C[];
extern const wchar_t D_101D4F28[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);
void func_101C2451() { appUnwindf(D_101CE62C, D_101D4F28); func_101CB502(0, 0); __assume(0); }
