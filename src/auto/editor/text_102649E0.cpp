#include "common.h"

__declspec(dllimport) void __cdecl appMemswap(void *, void *, unsigned long);
void __cdecl func_102649E0(void *a, void *b) {
    appMemswap(a, b, 0xc);
}
