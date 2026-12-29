#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct Elem_1026F8B0 {
    unsigned short w;
    int a;
    int b;
};
extern "C" int __fastcall func_1026F8B0(FArray* self, int, const Elem_1026F8B0* Item) {
    int idx = self->Add(1, 12);
    Elem_1026F8B0* dst = (Elem_1026F8B0*)self->Data + idx;
    dst->w = Item->w;
    dst->a = Item->a;
    dst->b = Item->b;
    return idx;
}
