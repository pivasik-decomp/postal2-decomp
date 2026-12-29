/* 1 function from 0x105842B0 to 0x105842DB */
#include "common.h"

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct Elem12 {
    u8 data[0xC];
    void __thiscall CopyFrom(const Elem12& other);
};

struct ArrElem12 : public FArray {
    s32 __thiscall func_105842B0(const Elem12& item);
};

s32 __thiscall ArrElem12::func_105842B0(const Elem12& item) {
    s32 i = Add(1, sizeof(Elem12));
    ((Elem12*)Data + i)->CopyFrom(item);
    return i;
}
