/* 1 function from 0x10226200 to 0x10226232, found by Ghidra. */
#include "common.h"

class FArchive{public:virtual void Slot0()=0;virtual void Serialize(void*,int)=0;__declspec(dllimport) FArchive& ByteOrderSerialize(void*,int);};
__declspec(dllimport) unsigned long appMemCrc(const void*,int,unsigned long);
struct W{char pad[0x3c];FArchive* target;unsigned long crc;int pos;};
void __fastcall func_10226200(W* self,void*,void* data,int n){self->crc=appMemCrc(data,n,self->crc);self->target->Serialize(data,n);self->pos+=n;}
