/* 1 function from 0x1058AD20 to 0x1058AD35 */
#include "common.h"
struct E20 { u8 data[0x20]; };
struct ObjAD2 {
    s32 pad0;
    E20* Arr;
    E20** __thiscall func_1058AD20(E20** out, s32 idx);
};
E20** __thiscall ObjAD2::func_1058AD20(E20** out, s32 idx) {
    *out = &Arr[idx];
    return out;
}
