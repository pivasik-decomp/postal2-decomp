#include "common.h"
typedef unsigned short wchar_t;
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int,int);
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000D940[];
extern const wchar_t D_1000DC14[];
extern const wchar_t D_1000E540[];
extern const wchar_t D_1000EC40[];
extern const wchar_t D_1000F100[];
extern const wchar_t D_1000F160[];
void func_100029CB() { appUnwindf(D_1000D568, D_1000D940); func_1000B830(0,0); __assume(0); }

void func_10002E2F() { appUnwindf(D_1000D568, D_1000E540); func_1000B830(0,0); __assume(0); }

void func_10003026() { appUnwindf(D_1000D568, D_1000DC14); func_1000B830(0,0); __assume(0); }

void func_10003281() { appUnwindf(D_1000D568, D_1000EC40); func_1000B830(0,0); __assume(0); }

void func_100033FB() { appUnwindf(D_1000D568, D_1000F100); func_1000B830(0,0); __assume(0); }

void func_10003505() { appUnwindf(D_1000D568, D_1000F160); func_1000B830(0,0); __assume(0); }
