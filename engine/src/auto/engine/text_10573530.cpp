/* 1 function from 0x10573530 */
#include "common.h"
struct E40 { u8 d[0x40]; };
struct A7353 { E40* Data; E40* __thiscall func_10573530(s32 i); };
E40* __thiscall A7353::func_10573530(s32 i) { return &Data[i]; }
