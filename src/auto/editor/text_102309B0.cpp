/* 1 function from 0x102309B0 to 0x102309FB, found by Ghidra. */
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
extern "C" void D_10202059();
extern "C" void D_1020122B();
struct Element { unsigned int v0; };
int __fastcall func_102309B0(TransArray* self,void*,const Element* value) {
    int idx=self->Add(1,4);
    if(GUndo) GUndo->SaveArray(self->Owner,self,idx,1,1,4,&D_10202059,&D_1020122B);
    static_cast<Element*>(self->Data)[idx]=*value;
    return idx;
}
