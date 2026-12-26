/* 1 function from 0x102769E0 to 0x10276A66, found by Ghidra. */
#include "common.h"

class FArray {
public:
    void* Data;
    int ArrayNum, ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Element12 { unsigned int a,b,c; };

FArray* __fastcall func_102769E0(FArray* self, void*, const FArray* other)
{
    if (self != other)
    {
        self->Empty(sizeof(Element12), other->ArrayNum);
        for (int i = 0; i < other->ArrayNum; ++i)
        {
            int idx = self->Add(1, sizeof(Element12));
            Element12* dest = static_cast<Element12*>(self->Data) + idx;
            if (dest)
                *dest = static_cast<const Element12*>(other->Data)[i];
        }
    }
    return self;
}
