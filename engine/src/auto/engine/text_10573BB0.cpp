/* 1 function from 0x10573BB0 to 0x10573BCD */
#include "common.h"
struct ObjBB { u8 pad[0x14]; s32 Val; };
struct GetBB {
    f32 __fastcall func_10573BB0(s32 unused, ObjBB* o);
};
f32 __fastcall GetBB::func_10573BB0(s32, ObjBB* o) {
    if (o)
        return (f32)o->Val;
    return 0.0f;
}
