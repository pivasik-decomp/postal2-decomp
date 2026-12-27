#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_10923920[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_10912D46() { appUnwindf(D_109219EC, D_10923920); throw; }
