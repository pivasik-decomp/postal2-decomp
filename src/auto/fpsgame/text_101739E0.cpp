/* 1 function from 0x101739E0 to 0x10173A4A, found by Ghidra. */
#include "common.h"

class FArray { public:
    void* Data; int ArrayNum, ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize,int Slack);
    __declspec(dllimport) int Add(int Count,int ElementSize);
protected:
    __declspec(dllimport) void Realloc(int ElementSize);
public:
    __forceinline void ResizeForCopy(int ElementSize) { Realloc(ElementSize); }
};
struct Element8 { unsigned int v0; unsigned int v1; };
extern "C" FArray* __fastcall func_101739E0(FArray* self,void*,const FArray* other) {
    if (self != other) {
        int count=other->ArrayNum; self->ArrayNum=0; self->ArrayMax=count; self->ResizeForCopy(sizeof(Element8));
        for(int i=0;i<other->ArrayNum;++i) {
            int idx=self->Add(1,sizeof(Element8));
            Element8* dest=static_cast<Element8*>(self->Data)+idx;
            if(dest) *dest=static_cast<const Element8*>(other->Data)[i];
        }
    }
    return self;
}
