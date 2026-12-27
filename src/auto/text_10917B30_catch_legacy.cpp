#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_109238C8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_10917C1F() { appUnwindf(D_109219EC, D_109238C8); throw; }
