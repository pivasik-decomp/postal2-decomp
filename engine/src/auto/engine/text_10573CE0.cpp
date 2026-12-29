/* 1 function from 0x10573CE0 to 0x10573D00 */
#include "common.h"
struct E12 { f32 x; s32 a; s32 b; };
struct HolderCE { u8 pad[0x1C]; E12* Arr; };
struct GetCE {
    f32 __fastcall func_10573CE0(s32 unused, HolderCE* h, s32 idx);
};
f32 __fastcall GetCE::func_10573CE0(s32, HolderCE* h, s32 idx) {
    if (h)
        return h->Arr[idx].x;
    return 0.0f;
}
