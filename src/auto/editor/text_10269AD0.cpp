/* 1 function from 0x10269AD0 to 0x10269AE2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall AddZeroed(int Count, int ElementSize);
};

class C_10269AD0 : public FArray {
public:
    void func_10269AD0(int Slack);
};

void C_10269AD0::func_10269AD0(int Slack) {
    AddZeroed(0x2c, Slack);
}
