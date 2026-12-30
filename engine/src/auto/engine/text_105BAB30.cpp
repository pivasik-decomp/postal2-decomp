/* 1 function from 0x105BAB30 */
#include "common.h"
extern "C" void* __cdecl func_10469380(void* dst, const void* src, s32 len);
struct IAB3 { u8 pad[8]; void* Data; u8 pad2[0xC]; s32 Count; };
struct OAB3 {
    s32 pad0;
    IAB3* Inner;
    void __thiscall func_105BAB30(void* out);
};
void __thiscall OAB3::func_105BAB30(void* out) {
    func_10469380(out, Inner->Data, Inner->Count * 2);
}
