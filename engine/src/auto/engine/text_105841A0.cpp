/* 1 function from 0x105841A0 to 0x105841E1 */
#include "common.h"

struct U16Quad { u16 a, b, c, d; };

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct U16QuadArray : public FArray {
    s32 __thiscall func_105841A0(const U16Quad& item);
};

s32 __thiscall U16QuadArray::func_105841A0(const U16Quad& item) {
    s32 idx = Add(1, 8);
    U16Quad* dst = &((U16Quad*)Data)[idx];
    dst->a = item.a;
    dst->b = item.b;
    dst->c = item.c;
    dst->d = item.d;
    return idx;
}
