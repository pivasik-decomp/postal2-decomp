/* 1 function from 0x1024EBC0 to 0x1024EBD2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_1024EBC0 : public FArray {
public:
    void func_1024EBC0(int Slack);
};

void C_1024EBC0::func_1024EBC0(int Slack) {
    Empty(4, Slack);
}
