/* 1 function from 0x1024E510 to 0x1024E56A, found by Ghidra. */
#include "common.h"

class FArray { public: void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count,int ElementSize);
    __declspec(dllimport) void Empty(int ElementSize,int Slack);
};
struct TransArray : FArray { void* Owner; };
typedef void (*Callback)();
class FTransactionBase {
public:
    virtual void Slot0()=0;
    virtual void SaveArray(void* Owner,FArray* Array,int Index,int Count,int Oper,int ElementSize,Callback Serialize,Callback Destroy)=0;
};
extern __declspec(dllimport) FTransactionBase* GUndo;
extern "C" void D_102036D4();
extern "C" void D_10201CCB();
struct Element { unsigned int v0; unsigned int v1; unsigned int v2; };
int __fastcall func_1024E510(TransArray* self,void*,const Element* value) {
    int idx=self->Add(1,12);
    if(GUndo) GUndo->SaveArray(self->Owner,self,idx,1,1,12,&D_102036D4,&D_10201CCB);
    static_cast<Element*>(self->Data)[idx]=*value;
    return idx;
}
