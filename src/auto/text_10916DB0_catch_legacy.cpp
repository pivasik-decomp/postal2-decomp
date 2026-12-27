#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_109219EC[];
extern const wchar_t D_10923C30[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_10917036() { appUnwindf(D_109219EC, D_10923C30); throw; }
