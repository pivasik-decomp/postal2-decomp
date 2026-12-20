#include "common.h"
#pragma optimize("y", off)

extern "C" __declspec(dllimport) int __cdecl iswspace(int);
int __cdecl func_1111AF70(int c) { return iswspace(c); }
