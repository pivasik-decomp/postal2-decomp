/* 1 function from 0x1023DC50 to 0x1023DC88, found by Ghidra. */
#include "common.h"

struct FArray{void* data;int num,max;};struct FMipmap{char data[40];};struct FString{char data[12];};
extern "C" void (__thiscall* _imp__ArrayEmpty)(FArray*,int,int);
extern "C" void (__thiscall* _imp__MipmapDtor)(FMipmap*);
extern "C" FString* (__thiscall* _imp__StringAssign)(FString*,const FString*);
void __fastcall func_1023DC50(FArray* self,void*,int slack){for(int i=0;i<self->num;++i)_imp__MipmapDtor(static_cast<FMipmap*>(self->data)+i);_imp__ArrayEmpty(self,40,slack);}
