#include "common.h"

extern "C" __declspec(dllimport) void f38_iat_0(void);

extern "C" void * __fastcall func_10265B70(void *self, int _edx, const void *other) {
    ((void (__fastcall *)(void *, int, const void *))f38_iat_0)(self, _edx, other);
    *(int *)((char *)self + 0xc) = *(const int *)((const char *)other + 0xc);
    *(int *)((char *)self + 0x10) = *(const int *)((const char *)other + 0x10);
    *(int *)((char *)self + 0x14) = *(const int *)((const char *)other + 0x14);
    *(int *)((char *)self + 0x18) = *(const int *)((const char *)other + 0x18);
    *(int *)((char *)self + 0x1c) = *(const int *)((const char *)other + 0x1c);
    *(int *)((char *)self + 0x20) = *(const int *)((const char *)other + 0x20);
    *(int *)((char *)self + 0x24) = *(const int *)((const char *)other + 0x24);
    *(int *)((char *)self + 0x28) = *(const int *)((const char *)other + 0x28);
    *(int *)((char *)self + 0x2c) = *(const int *)((const char *)other + 0x2c);
    return self;
}
