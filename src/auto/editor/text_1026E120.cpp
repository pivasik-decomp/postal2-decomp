#include "common.h"

__declspec(dllimport) void __cdecl appMemswap(void *, void *, unsigned long);
void __cdecl func_1026E120(void *a, void *b) {
    appMemswap(a, b, 0xc);
}
