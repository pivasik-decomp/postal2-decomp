#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_10924DA4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_1090C923() { appUnwindf(D_109219EC, D_10924DA4); throw; }
