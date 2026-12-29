#include "common.h"

extern "C" __declspec(dllimport) void f39_iat_0(void);

extern "C" void * __fastcall func_1020DE00(void *self, int _edx, const void *other) {
    ((void (__fastcall *)(void *, int, const void *))f39_iat_0)(self, _edx, other);
    *(int *)((char *)self + 0x40) = *(const int *)((const char *)other + 0x40);
    *(int *)((char *)self + 0x44) = *(const int *)((const char *)other + 0x44);
    return self;
}
