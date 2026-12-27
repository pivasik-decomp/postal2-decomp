/* 1 function from 0x10285830 to 0x1028586E, found by Ghidra. */
#include "common.h"

class FArchive{public:virtual void Slot0()=0;virtual void Serialize(void*,int)=0;__declspec(dllimport) FArchive& ByteOrderSerialize(void*,int);};
void __fastcall func_10285830(char* self,void*){if(*(int*)(self+0x9024)){int val=*(u16*)(self+0x6c);u8 op=0x15;FArchive* a=(FArchive*)(self+0x1c);a->Serialize(&op,1);a->ByteOrderSerialize(&val,2);}}
