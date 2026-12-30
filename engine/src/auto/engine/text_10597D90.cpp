/* 1 function from 0x10597D90 */
#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data; s32 ArrayNum; s32 ArrayMax;
    s32 AddZeroed(s32 ElementSize, s32 Count);
};
struct Arr_10597D90 : public FArray { s32 __thiscall func_10597D90(s32 Count); };
s32 __thiscall Arr_10597D90::func_10597D90(s32 Count) { return AddZeroed(28, Count); }
