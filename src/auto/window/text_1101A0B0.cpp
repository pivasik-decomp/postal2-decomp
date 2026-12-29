#include "common.h"
struct FOI_1101A0B0 { char pad[0x5c]; void** Data; int Num; };
extern "C" void* __fastcall func_1101A0B0(FOI_1101A0B0* self, int, int idx) {
    return idx < self->Num ? self->Data[idx] : 0;
}
