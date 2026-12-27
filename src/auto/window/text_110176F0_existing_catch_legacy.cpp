#include "common.h"
typedef unsigned short wchar_t;
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int,int);
extern const wchar_t D_1104B774[];
extern const wchar_t D_1104EC68[];
void func_11017772() { appUnwindf(D_1104B774, D_1104EC68); func_1103DB1C(0,0); __assume(0); }
