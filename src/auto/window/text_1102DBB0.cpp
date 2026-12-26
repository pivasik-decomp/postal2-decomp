/* 1 function from 0x1102DBB0 to 0x1102DC04, found by Ghidra. */
#include "common.h"

class FArray {
public:
    void* Data;
    int ArrayNum, ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};

FArray* __fastcall func_1102DBB0(FArray* self, void*, const FArray* other)
{
    if (self != other)
    {
        self->Empty(sizeof(unsigned int), other->ArrayNum);
        for (int i = 0; i < other->ArrayNum; ++i)
        {
            int idx = self->Add(1, sizeof(unsigned int));
            unsigned int* dest = static_cast<unsigned int*>(self->Data) + idx;
            if (dest)
                *dest = static_cast<const unsigned int*>(other->Data)[i];
        }
    }
    return self;
}
