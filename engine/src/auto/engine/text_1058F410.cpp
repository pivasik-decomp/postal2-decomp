/* 1 function from 0x1058F410 */
#include "common.h"
class FArchive;
class __declspec(dllimport) FArray {
public:
    void* Data; s32 ArrayNum; s32 ArrayMax;
    void CountBytes(FArchive& Ar, s32 ElementSize);
};
struct Arr_1058F410 : public FArray { void __thiscall func_1058F410(FArchive& Ar); };
void __thiscall Arr_1058F410::func_1058F410(FArchive& Ar) { CountBytes(Ar, 20); }
