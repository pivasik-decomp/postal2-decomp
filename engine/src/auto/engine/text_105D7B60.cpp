/* 1 function from 0x105D7B60 to 0x105D7B77 */
#include "common.h"
struct Obj7B6 {
    u8 pad[0xB8];
    f32 a;
    f32 b;
    bool __fastcall func_105D7B60(s32 unused, s32 unused2);
};
bool __fastcall Obj7B6::func_105D7B60(s32, s32) {
    return b > a;
}
