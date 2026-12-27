#include "common.h"
typedef unsigned short wchar_t;
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000EBB8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);
void func_1000A667() { appUnwindf(D_1000D568, D_1000EBB8); func_1000B830(0, 0); __assume(0); }

extern const wchar_t D_1000D568[];
extern const wchar_t D_1000EB10[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);
void func_1000A6CA() { appUnwindf(D_1000D568, D_1000EB10); func_1000B830(0, 0); __assume(0); }

extern const wchar_t D_1000D568[];
extern const wchar_t D_1000EAC0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);
void func_1000AA67() { appUnwindf(D_1000D568, D_1000EAC0); func_1000B830(0, 0); __assume(0); }

extern const wchar_t D_1000D568[];
extern const wchar_t D_1000EA78[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);
void func_1000B30A() { appUnwindf(D_1000D568, D_1000EA78); func_1000B830(0, 0); __assume(0); }
