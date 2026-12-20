/* 1 function from 0x10269890 to 0x102698A2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10269890 : public FArray {
public:
    int func_10269890(int Count);
};

int C_10269890::func_10269890(int Count) {
    return Add(Count, 4);
}
