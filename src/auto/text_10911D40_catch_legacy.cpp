#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_10923DC0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_10911F23() { appUnwindf(D_109219EC, D_10923DC0); throw; }
