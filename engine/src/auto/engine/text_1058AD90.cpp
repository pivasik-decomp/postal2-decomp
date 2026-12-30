/* 1 function from 0x1058AD90 */
#include "common.h"
extern "C" void* __cdecl func_10469380(void* dst, const void* src, s32 len);
struct OAD9 {
    s32 pad0;
    void* Data;
    s32 Count;
    void __thiscall func_1058AD90(void* out);
};
void __thiscall OAD9::func_1058AD90(void* out) {
    func_10469380(out, Data, Count * 0x20);
}
