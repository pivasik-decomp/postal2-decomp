/* 1 function from 0x1022BD40 to 0x1022BD80, found by Ghidra. */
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
extern "C" void D_10202A59();
void __fastcall func_1022BD40(TransArray* self,void*,int index,int count) {
    if(GUndo) GUndo->SaveArray(self->Owner,self,index,count,-1,64,&D_102013CF,&D_1020175D);
    reinterpret_cast<void (__thiscall*)(TransArray*,int,int)>(&D_10202A59)(self,index,count);
}
