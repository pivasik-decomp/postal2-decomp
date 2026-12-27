/* 1 function from 0x10269A40 to 0x10269A67, found by Ghidra. */
#include "common.h"

class FArray {public:
    void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count,int ElementSize);
};
struct Elem {u32 v0; u32 v1; u32 v2; u32 v3; };
int __fastcall func_10269A40(FArray* self,void*,const Elem* value) {
    int idx=self->Add(1,sizeof(Elem));
    Elem* dest=static_cast<Elem*>(self->Data)+idx;
    *dest=*value;
    return idx;
}
