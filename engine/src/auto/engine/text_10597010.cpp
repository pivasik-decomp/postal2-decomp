/* 1 function from 0x10597010 to 0x10597029 */
#include "common.h"
struct Elem18 { u8 pad[0x14]; s32 Val; };
struct Obj701 {
    u8 pad[0x8C];
    Elem18* Arr;
    s32* __thiscall func_10597010(s32 idx);
};
s32* __thiscall Obj701::func_10597010(s32 idx) {
    return &Arr[idx].Val;
}
