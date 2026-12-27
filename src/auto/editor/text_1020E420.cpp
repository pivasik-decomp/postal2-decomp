/* 1 function from 0x1020E420 to 0x1020E45F, found by Ghidra. */
#include "common.h"

struct UFactory{char data[0x68];};struct FStringNoInit{char data[12];};struct FString{char data[12];};
extern "C" UFactory* (__thiscall* _imp__UFactoryAssign)(UFactory*,const UFactory*);
extern "C" FStringNoInit* (__thiscall* _imp__FStringNoInitAssign)(FStringNoInit*,const FStringNoInit*);
extern "C" FString* (__thiscall* _imp__FStringAssign)(FString*,const FString*);
struct Data:UFactory{FStringNoInit first,second;int value;};
Data* __fastcall func_1020E420(Data* self,void*,const Data* other){_imp__UFactoryAssign(static_cast<UFactory*>(self),static_cast<const UFactory*>(other));_imp__FStringNoInitAssign(&self->first,&other->first);_imp__FStringNoInitAssign(&self->second,&other->second);self->value=other->value;return self;}
