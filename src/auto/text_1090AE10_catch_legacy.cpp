#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_10924C28[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_1090AE73() { appUnwindf(D_109219EC, D_10924C28); throw; }
