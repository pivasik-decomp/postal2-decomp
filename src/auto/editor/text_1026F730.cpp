/* 1 function from 0x1026F730 to 0x1026F751, found by Ghidra. */
#include "common.h"

class FArray {public:
    void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count,int ElementSize);
};
typedef u16 Elem;
int __fastcall func_1026F730(FArray* self,void*,const Elem* value) {
    int idx=self->Add(1,sizeof(Elem));
    Elem* dest=static_cast<Elem*>(self->Data)+idx;
    *dest=*value;
    return idx;
}
