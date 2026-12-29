/* 1 function from 0x1058F8E0 to 0x1058F903 */
#include "common.h"
struct S1C { u8 data[0x1C]; };
struct Obj8F {
    u8 pad[0x28];
    S1C val;
    S1C __thiscall func_1058F8E0(s32 unused);
};
S1C __thiscall Obj8F::func_1058F8E0(s32) { return val; }
