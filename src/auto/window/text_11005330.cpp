/* 1 function from 0x11005330 to 0x11005342, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_11005330 : public FArray {
public:
    int func_11005330(int Count);
};

int C_11005330::func_11005330(int Count) {
    return Add(Count, 4);
}
