/* 1 function from 0x1058F190 to 0x1058F1A8 */
#include "common.h"
struct E1C { u8 data[0x1C]; };
struct Obj8F1 {
    E1C* Arr;
    E1C* __thiscall func_1058F190(s32 idx);
};
E1C* __thiscall Obj8F1::func_1058F190(s32 idx) {
    return &Arr[idx];
}
