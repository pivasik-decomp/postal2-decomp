/* 1 function from 0x105842F0 */
#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data; s32 ArrayNum; s32 ArrayMax;
    s32 AddZeroed(s32 ElementSize, s32 Count);
};
struct Arr_105842F0 : public FArray { s32 __thiscall func_105842F0(s32 Count); };
s32 __thiscall Arr_105842F0::func_105842F0(s32 Count) { return AddZeroed(8, Count); }
