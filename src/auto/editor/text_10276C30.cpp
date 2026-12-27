/* 1 function from 0x10276C30 to 0x10276C51, found by Ghidra. */
#include "common.h"

class FArchive{public:virtual void Slot0()=0;virtual void Serialize(void*,int)=0;__declspec(dllimport) FArchive& ByteOrderSerialize(void*,int);};
FArchive* __fastcall func_10276C30(FArchive* self,void*,const int* value){int v=*value;self->ByteOrderSerialize(&v,4);return self;}
