/* 1 function from 0x102288D0 to 0x10228932, found by Ghidra. */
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
extern "C" void D_10202BA8();
extern "C" void D_102021C1();
extern "C" void D_10201AAF(void*,int);
int __fastcall func_102288D0(TransArray* self,void*,int count) {
    int idx=self->Add(count,144);
    if(GUndo) GUndo->SaveArray(self->Owner,self,idx,count,1,144,&D_10202BA8,&D_102021C1);
    D_10201AAF(static_cast<char*>(self->Data)+idx*144,count*144);
    return idx;
}
