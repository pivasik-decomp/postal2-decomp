/* 1 function from 0x10269B10 to 0x10269B22, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall AddZeroed(int Count, int ElementSize);
};

class C_10269B10 : public FArray {
public:
    void func_10269B10(int Slack);
};

void C_10269B10::func_10269B10(int Slack) {
    AddZeroed(0x58, Slack);
}
