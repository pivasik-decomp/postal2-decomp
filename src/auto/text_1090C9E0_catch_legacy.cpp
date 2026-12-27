#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_109247E0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_1090CB26() { appUnwindf(D_109219EC, D_109247E0); throw; }
