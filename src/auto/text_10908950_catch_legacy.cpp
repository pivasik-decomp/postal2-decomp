#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_109246D0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_10908A8B() { appUnwindf(D_109219EC, D_109246D0); throw; }
