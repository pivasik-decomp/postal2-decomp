#include "common.h"
#pragma optimize("y", off)

extern "C" __declspec(dllimport) int __cdecl iswspace(int);
extern "C" int __cdecl func_1111AF70(int c) { return iswspace(c); }
