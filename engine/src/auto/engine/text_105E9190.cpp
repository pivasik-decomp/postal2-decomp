/* 1 function from 0x105E9190 */
#include "common.h"

class FArchive;
class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    void CountBytes(FArchive& Ar, s32 ElementSize);
};

struct Arr_105E9190 : public FArray {
    void __thiscall func_105E9190(FArchive& Ar);
};

void __thiscall Arr_105E9190::func_105E9190(FArchive& Ar) {
    CountBytes(Ar, 4);
}
