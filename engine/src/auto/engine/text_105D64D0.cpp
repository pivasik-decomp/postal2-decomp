/* 1 function from 0x105D64D0 to 0x105D64E9 */
#include "common.h"
struct Obj4D0 {
    u8 pad[0xB8];
    f32 Val;
    f32 __fastcall func_105D64D0(s32 unused, s32 flag);
};
f32 __fastcall Obj4D0::func_105D64D0(s32, s32 flag) {
    if (!flag)
        return Val;
    return 0.0f;
}
