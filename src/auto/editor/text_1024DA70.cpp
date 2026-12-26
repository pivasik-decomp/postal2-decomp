/* 1 function from 0x1024DA70 to 0x1024DAF6, found by Ghidra. */
#include "common.h"

class FArray {
public:
    void* Data;
    int ArrayNum, ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Element12 { unsigned int a,b,c; };
