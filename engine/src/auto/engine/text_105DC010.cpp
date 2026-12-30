/* 1 function from 0x105DC010 */
#include "common.h"
struct E08 { u8 d[8]; };
struct ADC01 { E08* Data; E08* __thiscall func_105DC010(s32 i); };
E08* __thiscall ADC01::func_105DC010(s32 i) { return &Data[i]; }
