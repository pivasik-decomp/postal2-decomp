#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct Elem_1026F900 {
    int d[8];
};
extern "C" int __fastcall func_1026F900(FArray* self, int, const Elem_1026F900* Item) {
    int idx = self->Add(1, 32);
    Elem_1026F900* dst = (Elem_1026F900*)self->Data + idx;
    dst->d[0] = Item->d[0];
    dst->d[1] = Item->d[1];
    dst->d[2] = Item->d[2];
    dst->d[3] = Item->d[3];
    dst->d[4] = Item->d[4];
    dst->d[5] = Item->d[5];
    dst->d[6] = Item->d[6];
    dst->d[7] = Item->d[7];
    return idx;
}
