/* 1 function from 0x11017640 to 0x11017652, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_11017640 : public FArray {
public:
    void func_11017640(int Slack);
};

void C_11017640::func_11017640(int Slack) {
    Empty(0x4, Slack);
}
