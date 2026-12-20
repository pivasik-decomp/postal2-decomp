/* 1 function from 0x1026FA70 to 0x1026FA82, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall AddZeroed(int Count, int ElementSize);
};

class C_1026FA70 : public FArray {
public:
    void func_1026FA70(int Slack);
};

void C_1026FA70::func_1026FA70(int Slack) {
    AddZeroed(0x10, Slack);
}
