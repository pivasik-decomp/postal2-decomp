#include "common.h"

extern "C" __declspec(dllimport) void f40_iat_0(void);
extern "C" char D_1037F380[];

extern "C" void func_10371BF0(void *p) {
    if (p) {
        ((void (__fastcall *)(void *))f40_iat_0)(p);
        *(void **)p = D_1037F380;
    }
}
