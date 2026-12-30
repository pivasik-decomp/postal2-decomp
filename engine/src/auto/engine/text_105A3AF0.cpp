/* 1 function from 0x105A3AF0 */
#include "common.h"
struct E08 { u8 d[8]; };
struct AA3AF { E08* Data; E08* __thiscall func_105A3AF0(s32 i); };
E08* __thiscall AA3AF::func_105A3AF0(s32 i) { return &Data[i]; }
