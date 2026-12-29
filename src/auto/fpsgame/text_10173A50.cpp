/* 1 function from 0x10173A50 to 0x10173ABE, found by Ghidra. */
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
struct Element16 { unsigned int v0; unsigned int v1; unsigned int v2; unsigned int v3; };
extern "C" FArray* __fastcall func_10173A50(FArray* self,void*,const FArray* other) {
    if (self != other) {
        int count=other->ArrayNum; self->ArrayNum=0; self->ArrayMax=count; self->ResizeForCopy(sizeof(Element16));
        for(int i=0;i<other->ArrayNum;++i) {
            int idx=self->Add(1,sizeof(Element16));
            Element16* dest=static_cast<Element16*>(self->Data)+idx;
            if(dest) *dest=static_cast<const Element16*>(other->Data)[i];
        }
    }
    return self;
}
