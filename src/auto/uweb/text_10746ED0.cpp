#include "common.h"

extern "C" __declspec(dllimport) void* __cdecl __gmtime64(const void*);
void* __cdecl func_10746ED0(const void* t) { return __gmtime64(t); }
