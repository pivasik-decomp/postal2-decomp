/* 1 function from 0x1102E270 to 0x1102E338, found by Ghidra. */
#include "common.h"

struct FArray{void* data;int num,max;};struct FMipmap{char data[40];};struct FString{char data[12];};
extern "C" void (__thiscall* _imp__ArrayEmpty)(FArray*,int,int);
extern "C" void (__thiscall* _imp__MipmapDtor)(FMipmap*);
extern "C" FString* (__thiscall* _imp__StringAssign)(FString*,const FString*);
struct A{int data[3];void D_1100168B(const A&);};struct B{int data[3];void D_110025A9(const B&);};struct Data{int pad[2];int v0,v1,v2,v3,v4,v5,v6;A a;B b;int w0,w1,w2,w3,w4,w5,w6,w7,w8,w9,w10,w11,w12,w13;FString a1,a2;};Data* __fastcall func_1102E270(Data* self,void*,const Data* other){self->v0=other->v0;self->v1=other->v1;self->v2=other->v2;self->v3=other->v3;self->v4=other->v4;self->v5=other->v5;self->v6=other->v6;self->a.D_1100168B(other->a);self->b.D_110025A9(other->b);self->w0=other->w0;self->w1=other->w1;self->w2=other->w2;self->w3=other->w3;self->w4=other->w4;self->w5=other->w5;self->w6=other->w6;self->w7=other->w7;self->w8=other->w8;self->w9=other->w9;self->w10=other->w10;self->w11=other->w11;self->w12=other->w12;self->w13=other->w13;_imp__StringAssign(&self->a1,&other->a1);_imp__StringAssign(&self->a2,&other->a2);return self;}
