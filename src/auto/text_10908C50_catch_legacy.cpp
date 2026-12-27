#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_1092581C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_10908D45() { appUnwindf(D_109219EC, D_1092581C); throw; }
