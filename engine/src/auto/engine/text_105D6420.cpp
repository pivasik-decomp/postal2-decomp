/* 1 function from 0x105D6420 to 0x105D6436 */
#include "common.h"
struct E0Cf { f32 x; s32 b, c; };
struct H642 { u8 pad[0x1C]; E0Cf* Arr; };
struct Get642 {
    f32 __fastcall func_105D6420(s32 unused, H642* h, s32 idx);
};
f32 __fastcall Get642::func_105D6420(s32, H642* h, s32 idx) {
    return h->Arr[idx].x;
}
