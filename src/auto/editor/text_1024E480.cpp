/* 1 function from 0x1024E480 to 0x1024E4C3, found by Ghidra. */
#include "common.h"

class FArray {public:
    void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count,int ElementSize);
};
struct Elem {u32 v0; u32 v1; u32 v2; u32 v3; u32 v4; u32 v5; u32 v6; u32 v7; u32 v8; u32 v9; u32 v10; };
int __fastcall func_1024E480(FArray* self,void*,const Elem* value) {
    int idx=self->Add(1,sizeof(Elem));
    Elem* dest=static_cast<Elem*>(self->Data)+idx;
    *dest=*value;
    return idx;
}
