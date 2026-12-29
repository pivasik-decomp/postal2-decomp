#include "common.h"
struct S_1022B1B0 { char pad[0x6e]; unsigned char b6e; unsigned char b6f; };
extern "C" int __fastcall func_1022B1B0(S_1022B1B0* self, int, unsigned char a) {
    return self->b6e > 0 && ((a | 0x21) & self->b6f) == 0;
}
