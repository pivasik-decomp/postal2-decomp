/* 1 function from 0x10573C50 to 0x10573C67 */
#include "common.h"
struct Obj3C5 { u8 pad[0x20]; s32 Val; };
struct Get3C5 {
    s32 __fastcall func_10573C50(s32 unused, Obj3C5* o);
};
s32 __fastcall Get3C5::func_10573C50(s32, Obj3C5* o) {
    if (o)
        return o->Val;
    return 0;
}
