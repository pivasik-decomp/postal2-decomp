#include "common.h"
typedef unsigned short wchar_t;
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int,int);
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000EF9C[];
extern const wchar_t D_1000F6AC[];
void func_1000268B() { appUnwindf(D_1000D568, D_1000F6AC); func_1000B830(0,0); __assume(0); }

void func_100027D4() { appUnwindf(D_1000D568, D_1000EF9C); func_1000B830(0,0); __assume(0); }
