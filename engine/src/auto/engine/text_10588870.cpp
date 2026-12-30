/* 1 function from 0x10588870 */
#include "common.h"
extern "C" void* __cdecl func_10469380(void* dst, const void* src, s32 len);
struct O887 {
    s32 pad0;
    void* Data;
    s32 Count;
    void __thiscall func_10588870(void* out);
};
void __thiscall O887::func_10588870(void* out) {
    func_10469380(out, Data, Count * 0x18);
}
