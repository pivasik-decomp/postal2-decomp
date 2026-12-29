#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct E_1026F850 { int a; int b; };
extern "C" int __fastcall func_1026F850(FArray* self, int, const E_1026F850* Item) {
    int idx = self->Add(1, 8);
    ((E_1026F850*)self->Data)[idx] = *Item;
    return idx;
}
