/* 1 function from 0x10229B00 to 0x10229B3F, found by Ghidra. */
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
extern "C" void D_10202BC6();
void __fastcall func_10229B00(TransArray* self,void*,int slack) {
    if(GUndo) GUndo->SaveArray(self->Owner,self,0,self->ArrayNum,-1,144,&D_10202BA8,&D_102021C1);
    reinterpret_cast<void (__thiscall*)(TransArray*,int)>(&D_10202BC6)(self,slack);
}
