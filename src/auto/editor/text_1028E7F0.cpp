/* 1 function from 0x1028E7F0 to 0x1028E802, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall AddZeroed(int Count, int ElementSize);
};

class C_1028E7F0 : public FArray {
public:
    void func_1028E7F0(int Slack);
};

void C_1028E7F0::func_1028E7F0(int Slack) {
    AddZeroed(0x18, Slack);
}
