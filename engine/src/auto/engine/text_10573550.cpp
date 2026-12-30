/* 1 function from 0x10573550 */
#include "common.h"
struct E28 { u8 d[0x28]; };
struct A7355 { E28* Data; E28* __thiscall func_10573550(s32 i); };
E28* __thiscall A7355::func_10573550(s32 i) { return &Data[i]; }
