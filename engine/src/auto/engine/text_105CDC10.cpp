/* 1 function from 0x105CDC10 to 0x105CDC27 */
#include "common.h"
struct InnerCD { u8 pad[0x7C]; u32 Flags; };
struct ObjCD {
    u8 pad[0xC];
    InnerCD* Inner;
    s32 Count;
    s32 __fastcall func_105CDC10();
};
s32 __fastcall ObjCD::func_105CDC10() {
    if (Inner->Flags & 0x80) {
        Count++;
        Inner->Flags &= ~0x80;
    }
    return Count;
}
