#include "common.h"

extern "C" __declspec(dllimport) __int64 __cdecl __time64(const void*);
__int64 __cdecl func_10746EE0(const void* t) { return __time64(t); }
