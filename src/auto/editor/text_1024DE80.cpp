/* 1 function from 0x1024DE80 to 0x1024DEF4, found by Ghidra. */
#include "common.h"

class FArray {public:
    void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count,int ElementSize);
};
struct Elem { unsigned int a,b,c; };
FArray* __fastcall func_1024DE80(FArray* self,void*,const FArray* other) {
    if (self!=other) for(int i=0;i<other->ArrayNum;++i) {
        int idx=self->Add(1,sizeof(Elem));
        Elem* dest=static_cast<Elem*>(self->Data)+idx;
        if(dest) *dest=static_cast<const Elem*>(other->Data)[i];
    }
    return self;
}
