/* 1 function from 0x105BAB60 to 0x105BAB7D */
#include "common.h"
struct StrideAB { u8 pad[0x11B4]; s32 Stride; };
struct ObjAB {
    u8 pad0[0x40];
    StrideAB* Info;
    u8 pad1[0x24];
    s32 BaseX;
    s32 BaseY;
    s32 __fastcall func_105BAB60(s32 unused, s32 x, s32 y);
};
s32 __fastcall ObjAB::func_105BAB60(s32, s32 x, s32 y) {
    return BaseX + x + (BaseY + y) * Info->Stride;
}
