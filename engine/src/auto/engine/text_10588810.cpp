/* 1 function from 0x10588810 to 0x10588828 */
#include "common.h"
struct E18 { u8 data[0x18]; };
struct Obj881 {
    s32 pad0;
    E18* Arr;
    E18** __thiscall func_10588810(E18** out, s32 idx);
};
E18** __thiscall Obj881::func_10588810(E18** out, s32 idx) {
    *out = &Arr[idx];
    return out;
}
