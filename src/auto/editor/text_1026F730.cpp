#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
extern "C" int __fastcall func_1026F730(FArray* self, int, const unsigned short* v) {
    int idx = self->Add(1, 2);
    ((unsigned short*)self->Data)[idx] = *v;
    return idx;
}
