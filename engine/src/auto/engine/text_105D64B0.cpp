/* 1 function from 0x105D64B0 */
#include "common.h"

class FArchive;
class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    void CountBytes(FArchive& Ar, s32 ElementSize);
};

struct Arr_105D64B0 : public FArray {
    void __thiscall func_105D64B0(FArchive& Ar);
};

void __thiscall Arr_105D64B0::func_105D64B0(FArchive& Ar) {
    CountBytes(Ar, 16);
}
