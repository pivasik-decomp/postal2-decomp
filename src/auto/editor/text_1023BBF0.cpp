/* 1 function from 0x1023BBF0 to 0x1023BC0B, found by Ghidra. */
#include "common.h"

class FArray {
public:
    void *Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

void *func_1023BBF0(u32 Size, FArray &Array) {
    int Index = Array.Add(1, 4);
    return (u32 *)Array.Data + Index;
}
