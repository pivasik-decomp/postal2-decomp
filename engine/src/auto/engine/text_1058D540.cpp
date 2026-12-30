/* 1 function from 0x1058D540 to 0x1058D564 */
#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};
struct S28 { u8 data[0x1C]; };
extern "C" void* __cdecl func_1058D540(s32 unused, FArray& Arr) {
    return (S28*)Arr.Data + Arr.Add(1, 0x1C);
}
