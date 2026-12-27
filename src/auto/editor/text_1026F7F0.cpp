/* 1 function from 0x1026F7F0 to 0x1026F831, found by Ghidra. */
#include "common.h"

class FArray {public:
    void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count,int ElementSize);
};
struct Elem {u16 v0; u16 v1; u16 v2; u16 v3; };
int __fastcall func_1026F7F0(FArray* self,void*,const Elem* value) {
    int idx=self->Add(1,sizeof(Elem));
    Elem* dest=static_cast<Elem*>(self->Data)+idx;
    dest->v0=value->v0; dest->v1=value->v1; dest->v2=value->v2; dest->v3=value->v3;
    return idx;
}
