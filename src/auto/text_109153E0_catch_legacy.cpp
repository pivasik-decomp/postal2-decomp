#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_109240F8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_109154E9() { appUnwindf(D_109219EC, D_109240F8); throw; }
