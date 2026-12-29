/* 1 function from 0x10573D10 to 0x10573D27 */
#include "common.h"
struct Obj3D1 { u8 pad[0x18]; f32 Val; };
struct Get3D1 {
    f32 __fastcall func_10573D10(s32 unused, Obj3D1* o);
};
f32 __fastcall Get3D1::func_10573D10(s32, Obj3D1* o) {
    if (o)
        return o->Val;
    return 0.0f;
}
