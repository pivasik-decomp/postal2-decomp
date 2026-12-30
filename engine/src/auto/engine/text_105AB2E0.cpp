/* 1 function from 0x105AB2E0 to 0x105AB332 */
#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, s32 Line);
extern const char D_10650A54[];
extern const char D_10640510[];

struct Arr8 {
    u64* Data;
    s32 ArrayNum;
    s32 ArrayMax;

    void __thiscall Remove(s32 Index, s32 Count);
    u64 __thiscall func_105AB2E0();
};

u64 __thiscall Arr8::func_105AB2E0() {
    if (ArrayNum <= 0)
        appFailAssert(D_10650A54, D_10640510, 411);
    u64 result = Data[ArrayNum - 1];
    Remove(ArrayNum - 1, 1);
    return result;
}
