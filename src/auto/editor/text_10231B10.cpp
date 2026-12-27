/* 1 function from 0x10231B10 to 0x10231B50, found by Ghidra. */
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
extern "C" void D_10202301();
void __fastcall func_10231B10(TransArray* self,void*,int index,int count) {
    if(GUndo) GUndo->SaveArray(self->Owner,self,index,count,-1,4,&D_10202059,&D_1020122B);
    reinterpret_cast<void (__thiscall*)(TransArray*,int,int)>(&D_10202301)(self,index,count);
}
