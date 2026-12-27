#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_10924C5C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_10908E5F() { appUnwindf(D_109219EC, D_10924C5C); throw; }
