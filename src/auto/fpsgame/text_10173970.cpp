/* 1 function from 0x10173970 to 0x101739D3, found by Ghidra. */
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
struct Element4 { unsigned int v0; };
extern "C" FArray* __fastcall func_10173970(FArray* self,void*,const FArray* other) {
    if (self != other) {
        int count=other->ArrayNum; self->ArrayNum=0; self->ArrayMax=count; self->ResizeForCopy(sizeof(Element4));
        for(int i=0;i<other->ArrayNum;++i) {
            int idx=self->Add(1,sizeof(Element4));
            Element4* dest=static_cast<Element4*>(self->Data)+idx;
            if(dest) *dest=static_cast<const Element4*>(other->Data)[i];
        }
    }
    return self;
}
