/* 1 function from 0x11013ED0 to 0x11013EE2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_11013ED0 : public FArray {
public:
    int func_11013ED0(int Count);
};

int C_11013ED0::func_11013ED0(int Count) {
    return Add(Count, 4);
}
