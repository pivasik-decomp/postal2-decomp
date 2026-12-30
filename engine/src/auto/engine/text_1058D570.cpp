/* 1 function from 0x1058D570 */
#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data; s32 ArrayNum; s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};
struct S60 { u8 d[0x60]; };
extern "C" void* __cdecl func_1058D570(s32 unused, FArray& Arr) {
    return (S60*)Arr.Data + Arr.Add(1, 0x60);
}
