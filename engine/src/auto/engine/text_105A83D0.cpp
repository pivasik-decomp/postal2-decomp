/* 1 function from 0x105A83D0 to 0x105A840A */
#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, s32 Line);
extern const char D_10650A64[];
extern const char D_10640510[];

struct Elem8 {
    s32 a;
    s32 b;
};

struct ArrLast {
    Elem8* Data;
    s32 ArrayNum;

    Elem8& __thiscall func_105A83D0(s32 i);
};

Elem8& __thiscall ArrLast::func_105A83D0(s32 i) {
    if (i >= ArrayNum)
        appFailAssert(D_10650A64, D_10640510, 0x1A5);
    return Data[ArrayNum - 1 - i];
}
