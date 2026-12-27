/* 1 function from 0x1102E480 to 0x1102E4A6, found by Ghidra. */
#include "common.h"

struct FArray{void* data;int num,max;};struct FMipmap{char data[40];};struct FString{char data[12];};
extern "C" void (__thiscall* _imp__ArrayEmpty)(FArray*,int,int);
extern "C" void (__thiscall* _imp__MipmapDtor)(FMipmap*);
extern "C" FString* (__thiscall* _imp__StringAssign)(FString*,const FString*);
struct Data{FString a,b;};Data* __fastcall func_1102E480(Data* self,void*,const Data* other){_imp__StringAssign(&self->a,&other->a);_imp__StringAssign(&self->b,&other->b);return self;}
