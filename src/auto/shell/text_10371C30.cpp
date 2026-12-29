#include "common.h"

extern "C" __declspec(dllimport) void f40_iat_0(void);
extern "C" char D_1037F290[];

extern "C" void func_10371C30(void *p) {
    if (p) {
        ((void (__fastcall *)(void *))f40_iat_0)(p);
        *(void **)p = D_1037F290;
    }
}
