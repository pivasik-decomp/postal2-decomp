/* 1 function from 0x105A3AD0 */
#include "common.h"
struct E18 { u8 d[0x18]; };
struct AA3AD { E18* Data; E18* __thiscall func_105A3AD0(s32 i); };
E18* __thiscall AA3AD::func_105A3AD0(s32 i) { return &Data[i]; }
