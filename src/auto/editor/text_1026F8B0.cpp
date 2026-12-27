/* 1 function from 0x1026F8B0 to 0x1026F8E8, found by Ghidra. */
#include "common.h"

class FArray {public:
    void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count,int ElementSize);
};
struct Elem {u16 a; u32 b,c;};
int __fastcall func_1026F8B0(FArray* self,void*,const Elem* value) {
    int idx=self->Add(1,sizeof(Elem));
    Elem* dest=static_cast<Elem*>(self->Data)+idx;
    dest->a=value->a; dest->b=value->b; dest->c=value->c;
    return idx;
}
