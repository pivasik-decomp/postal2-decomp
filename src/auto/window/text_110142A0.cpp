/* 1 function from 0x110142A0 to 0x110142EB, found by Ghidra. */
#include "common.h"

class FArray {public:
    void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count,int ElementSize);
};
class FName {public: int Index; __declspec(dllimport) int operator==(const FName&) const;};
int __fastcall func_110142A0(FArray* self,void*,const FName* value) {
    for(int i=0;i<self->ArrayNum;++i) if(static_cast<FName*>(self->Data)[i]==*value) return i;
    int idx=self->Add(1,4);
    static_cast<FName*>(self->Data)[idx].Index=value->Index;
    return idx;
}
