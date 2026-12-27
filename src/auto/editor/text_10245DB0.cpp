/* 1 function from 0x10245DB0 to 0x10245DE0, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) void Empty(int,int);__declspec(dllimport) int Add(int,int);};
struct TransArray:FArray{void* Owner;};typedef void(*Callback)();class FTransactionBase{public:virtual void Slot0()=0;virtual void SaveArray(void*,FArray*,int,int,int,int,Callback,Callback)=0;};extern __declspec(dllimport) FTransactionBase* GUndo;
extern "C" void D_10202059();extern "C" void D_1020122B();
void __fastcall func_10245DB0(TransArray* self,void*,int idx){if(GUndo)GUndo->SaveArray(self->Owner,self,idx,1,0,4,&D_10202059,&D_1020122B);}
