#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_10923470[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_1090E8FE() { appUnwindf(D_109219EC, D_10923470); throw; }
