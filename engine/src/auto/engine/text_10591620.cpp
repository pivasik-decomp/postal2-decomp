/* 1 function from 0x10591620 to 0x10591644 */
#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};
struct S28 { u8 data[0x1C]; };
extern "C" void* __cdecl func_10591620(s32 unused, FArray& Arr) {
    return (S28*)Arr.Data + Arr.Add(1, 0x1C);
}
