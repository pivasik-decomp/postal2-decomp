/* 1 function from 0x105D64F0 to 0x105D6509 */
#include "common.h"
struct Obj4F0 {
    u8 pad[0xB4];
    f32 Val;
    f32 __fastcall func_105D64F0(s32 unused, s32 flag);
};
f32 __fastcall Obj4F0::func_105D64F0(s32, s32 flag) {
    if (!flag)
        return Val;
    return 0.0f;
}
