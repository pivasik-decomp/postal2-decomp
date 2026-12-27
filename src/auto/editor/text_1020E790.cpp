/* 1 function from 0x1020E790 to 0x1020E8C8, found by Ghidra. */
#include "common.h"

struct UFactory{char data[0x68];};struct FStringNoInit{char data[12];};struct FString{char data[12];};
extern "C" UFactory* (__thiscall* _imp__UFactoryAssign)(UFactory*,const UFactory*);
extern "C" FStringNoInit* (__thiscall* _imp__FStringNoInitAssign)(FStringNoInit*,const FStringNoInit*);
extern "C" FString* (__thiscall* _imp__FStringAssign)(FString*,const FString*);
struct Data:UFactory{FStringNoInit first;int v0,v1,v2,v3,v4,v5,v6; FStringNoInit second;int val;FString s1,s2,s3;int w0,w1,w2,w3,w4,w5,w6,w7,w8,w9;};
Data* __fastcall func_1020E790(Data* self,void*,const Data* other){_imp__UFactoryAssign(static_cast<UFactory*>(self),static_cast<const UFactory*>(other));_imp__FStringNoInitAssign(&self->first,&other->first);self->v0=other->v0;self->v1=other->v1;self->v2=other->v2;self->v3=other->v3;self->v4=other->v4;self->v5=other->v5;self->v6=other->v6;_imp__FStringNoInitAssign(&self->second,&other->second);self->val=other->val;_imp__FStringAssign(&self->s1,&other->s1);_imp__FStringAssign(&self->s2,&other->s2);_imp__FStringAssign(&self->s3,&other->s3);self->w0=other->w0;self->w1=other->w1;self->w2=other->w2;self->w3=other->w3;self->w4=other->w4;self->w5=other->w5;self->w6=other->w6;self->w7=other->w7;self->w8=other->w8;self->w9=other->w9;return self;}
