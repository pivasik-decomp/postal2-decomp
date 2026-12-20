/* 1 function from 0x1023DCA0 to 0x1023DCB2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_1023DCA0 : public FArray {
public:
    void func_1023DCA0(int Slack);
};

void C_1023DCA0::func_1023DCA0(int Slack) {
    Empty(4, Slack);
}
