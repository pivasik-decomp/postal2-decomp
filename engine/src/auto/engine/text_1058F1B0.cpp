/* 1 function from 0x1058F1B0 */
#include "common.h"
struct E60 { u8 d[0x60]; };
struct A8F1B { E60* Data; E60* __thiscall func_1058F1B0(s32 i); };
E60* __thiscall A8F1B::func_1058F1B0(s32 i) { return &Data[i]; }
