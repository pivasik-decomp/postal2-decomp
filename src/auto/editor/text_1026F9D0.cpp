/* 1 function from 0x1026F9D0 to 0x1026FA0F, found by Ghidra. */
#include "common.h"

class FArray {public: void* data; int count,capacity; __declspec(dllimport) int Add(int Count,int ElementSize); };
/* Merge into existing per-file FArray declaration; never duplicate a class in one TU.
   class FArray {public: void* data; int count,capacity;
       __declspec(dllimport) int Add(int Count,int ElementSize); }; */
int __fastcall func_1026F9D0(FArray* self, void*, const unsigned int* value) {
    for (int i=0; i<self->count; ++i)
        if (((unsigned int*)self->data)[i]==*value) return i;
    const int idx=self->Add(1,4);
    ((unsigned int*)self->data)[idx]=*value;
    return idx;
}
