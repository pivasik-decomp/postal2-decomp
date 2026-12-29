/* 1 function from 0x1026F7C0 to 0x1026F7DF, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};

#pragma optimize("s", on)
void __fastcall func_1026F7C0(FArray* self, void* edx, int* item) {
    int idx = self->Add(1, 4);
    self->Data[idx] = *item;
}
#pragma optimize("", on)
