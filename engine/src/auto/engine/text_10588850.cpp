/* 1 function from 0x10588850 to 0x10588864 */
#include "common.h"
struct Info885 { u8 pad[0x3B4]; s32 Width; };
struct Obj885 {
    u8 pad[0x18];
    Info885* Info;
    s32 Height;
    s32 __thiscall func_10588850();
};
s32 __thiscall Obj885::func_10588850() {
    return Info->Width * Height * 0x18;
}
