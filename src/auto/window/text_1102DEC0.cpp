/* 1 function from 0x1102DEC0 to 0x1102DF1B, found by Ghidra. */
#include "common.h"

class FArray { public:
    void* Data; int ArrayNum, ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize,int Slack);
    __declspec(dllimport) int Add(int Count,int ElementSize);
};
struct Element8 { unsigned int v0; unsigned int v1; };
FArray* __fastcall func_1102DEC0(FArray* self,void*,const FArray* other) {
    if (self != other) {
        self->Empty(sizeof(Element8),other->ArrayNum);
        for(int i=0;i<other->ArrayNum;++i) {
            int idx=self->Add(1,sizeof(Element8));
            Element8* dest=static_cast<Element8*>(self->Data)+idx;
            if(dest) *dest=static_cast<const Element8*>(other->Data)[i];
        }
    }
    return self;
}
