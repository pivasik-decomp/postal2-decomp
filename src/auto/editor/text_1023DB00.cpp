/* 1 function from 0x1023DB00 to 0x1023DB12, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_1023DB00 : public FArray {
public:
    int func_1023DB00(int Count);
};

int C_1023DB00::func_1023DB00(int Count) {
    return Add(Count, 4);
}
