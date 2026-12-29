/* 1 function from 0x105D63D0 to 0x105D63E7 */
#include "common.h"
struct E0C { s32 a, b, c; };
struct H63D { u8 pad[0x1C]; E0C* Arr; };
struct Get63D {
    s32 __fastcall func_105D63D0(s32 unused, H63D* h, s32 idx);
};
s32 __fastcall Get63D::func_105D63D0(s32, H63D* h, s32 idx) {
    return h->Arr[idx].c;
}
