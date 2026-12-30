/* 1 function from 0x1058F370 */
#include "common.h"
class FArchive;
class __declspec(dllimport) FArray {
public:
    void* Data; s32 ArrayNum; s32 ArrayMax;
    void CountBytes(FArchive& Ar, s32 ElementSize);
};
struct Arr_1058F370 : public FArray { void __thiscall func_1058F370(FArchive& Ar); };
void __thiscall Arr_1058F370::func_1058F370(FArchive& Ar) { CountBytes(Ar, 0x2C); }
