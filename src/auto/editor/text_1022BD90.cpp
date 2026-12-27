/* 1 function from 0x1022BD90 to 0x1022BDD3, found by Ghidra. */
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
extern "C" void D_10202720();
extern "C" void D_102037FB();
extern "C" void D_10201CEE();
void __fastcall func_1022BD90(TransArray* self,void*,int index,int count) {
    if(GUndo) GUndo->SaveArray(self->Owner,self,index,count,-1,328,&D_10202720,&D_102037FB);
    reinterpret_cast<void (__thiscall*)(TransArray*,int,int)>(&D_10201CEE)(self,index,count);
}
