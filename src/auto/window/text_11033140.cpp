/* 1 function from 0x11033140 to 0x1103315F, found by Ghidra. */
#include "common.h"

class FArray {public:
    void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count,int ElementSize);
};
typedef u8 Elem;
int __fastcall func_11033140(FArray* self,void*,const Elem* value) {
    int idx=self->Add(1,sizeof(Elem));
    Elem* dest=static_cast<Elem*>(self->Data)+idx;
    *dest=*value;
    return idx;
}
