#include "common.h"
typedef unsigned short wchar_t;
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_102A1CBA(int,int);
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102C5B08[];
void func_10245D19() { appUnwindf(D_102BAF48, D_102C5B08); func_102A1CBA(0,0); __assume(0); }
