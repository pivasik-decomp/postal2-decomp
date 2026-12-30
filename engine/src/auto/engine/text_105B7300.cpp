/* 1 function from 0x105B7300 */
#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data; s32 ArrayNum; s32 ArrayMax;
    s32 AddZeroed(s32 ElementSize, s32 Count);
};
struct Arr_105B7300 : public FArray { s32 __thiscall func_105B7300(s32 Count); };
s32 __thiscall Arr_105B7300::func_105B7300(s32 Count) { return AddZeroed(12, Count); }
