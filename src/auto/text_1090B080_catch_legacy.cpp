#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_10923D38[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_1090B14F() { appUnwindf(D_109219EC, D_10923D38); throw; }
