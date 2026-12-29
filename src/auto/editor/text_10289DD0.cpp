#include "common.h"
struct Inner_10289DD0 { char pad[0x4c]; int Val; };
struct S_10289DD0 {
    char pad1[0x60]; int f60; int pad2; int f68; int f6c;
    char pad3[0x28]; Inner_10289DD0* Inner;
};
extern "C" int __fastcall func_10289DD0(S_10289DD0* self, int, int* out) {
    out[0] = self->f60;
    out[1] = self->f68;
    out[2] = self->f6c;
    int r = self->Inner->Val;
    out[3] = r;
    return r;
}
