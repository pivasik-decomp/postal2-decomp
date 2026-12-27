#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_109243D0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_10907BA4() { appUnwindf(D_109219EC, D_109243D0); throw; }
