/* 1 function from 0x105A3AB0 */
#include "common.h"

struct Arr_105A3AB0 {
    s32* Data;
    s32& __thiscall func_105A3AB0(s32 idx);
};

s32& __thiscall Arr_105A3AB0::func_105A3AB0(s32 idx) {
    return Data[idx];
}
