/* 1 function from 0x10269910 to 0x10269922, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10269910 : public FArray {
public:
    int func_10269910(int Count);
};

int C_10269910::func_10269910(int Count) {
    return Add(Count, 0x58);
}
