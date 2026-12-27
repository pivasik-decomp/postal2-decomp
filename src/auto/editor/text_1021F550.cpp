/* 1 function from 0x1021F550 to 0x1021F57D, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) void Empty(int,int);__declspec(dllimport) int Add(int,int);};
struct TransArray:FArray{void* Owner;};typedef void(*Callback)();class FTransactionBase{public:virtual void Slot0()=0;virtual void SaveArray(void*,FArray*,int,int,int,int,Callback,Callback)=0;};extern __declspec(dllimport) FTransactionBase* GUndo;
extern "C" void D_10202720();extern "C" void D_102037FB();
void __fastcall func_1021F550(TransArray* self,void*){if(GUndo)GUndo->SaveArray(self->Owner,self,0,self->ArrayNum,0,328,&D_10202720,&D_102037FB);}
