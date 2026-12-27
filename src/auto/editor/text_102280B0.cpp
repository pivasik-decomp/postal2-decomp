/* 1 function from 0x102280B0 to 0x102280F3, found by Ghidra. */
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
extern "C" void D_102013CF();
extern "C" void D_1020175D();
int __fastcall func_102280B0(TransArray* self,void*,int count) {
    int idx=self->Add(count,64);
    if(GUndo) GUndo->SaveArray(self->Owner,self,idx,count,1,64,&D_102013CF,&D_1020175D);
    return idx;
}
