/* 1 function from 0x10214B00 to 0x10214B12, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10214B00 : public FArray {
public:
    int func_10214B00(int Count);
};

int C_10214B00::func_10214B00(int Count) {
    return Add(Count, 4);
}
