#include "common.h"
struct FPIB_11013D60 { char pad[0x48]; unsigned long Flags; };
extern "C" int __fastcall func_11013D60(FPIB_11013D60* self, int, unsigned long InFlags) {
    return (InFlags & self->Flags) == self->Flags;
}
