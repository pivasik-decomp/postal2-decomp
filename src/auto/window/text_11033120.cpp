/* 1 function from 0x11033120 to 0x11033132, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_11033120 : public FArray {
public:
    int func_11033120(int Count);
};

int C_11033120::func_11033120(int Count) {
    return Add(Count, 4);
}
