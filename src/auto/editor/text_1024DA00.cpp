/* 1 function from 0x1024DA00 to 0x1024DA54, found by Ghidra. */
#include "common.h"

class FArray {
public:
    void* Data;
    int ArrayNum, ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
