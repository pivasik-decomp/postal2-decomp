/* 1 function from 0x10902950 to 0x10902971, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
