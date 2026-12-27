/* 1 function from 0x1026F900 to 0x1026F955, found by Ghidra. */
#include "common.h"

class FArray {public:
    void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count,int ElementSize);
};
struct Elem {u32 v0; u32 v1; u32 v2; u32 v3; u32 v4; u32 v5; u32 v6; u32 v7; };
int __fastcall func_1026F900(FArray* self,void*,const Elem* value) {
    int idx=self->Add(1,sizeof(Elem));
    Elem* dest=static_cast<Elem*>(self->Data)+idx;
    dest->v0=value->v0; dest->v1=value->v1; dest->v2=value->v2; dest->v3=value->v3; dest->v4=value->v4; dest->v5=value->v5; dest->v6=value->v6; dest->v7=value->v7;
    return idx;
}
