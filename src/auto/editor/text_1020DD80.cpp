/* 1 function from 0x1020DD80 to 0x1020DDDD, found by Ghidra. */
#include "common.h"

struct UFactory{char data[0x68];};struct FStringNoInit{char data[12];};struct FString{char data[12];};
extern "C" UFactory* (__thiscall* _imp__UFactoryAssign)(UFactory*,const UFactory*);
extern "C" FStringNoInit* (__thiscall* _imp__FStringNoInitAssign)(FStringNoInit*,const FStringNoInit*);
extern "C" FString* (__thiscall* _imp__FStringAssign)(FString*,const FString*);
struct UObject{char data[0x28];};extern "C" UObject* (__thiscall* _imp__UObjectAssign)(UObject*,const UObject*);
struct MemberA{int data[3];void D_1020337D(const MemberA&);};struct MemberB{int data[3];void D_10201A55(const MemberB&);};
struct Data:UObject{FStringNoInit first,second;MemberA a;MemberB b;int value;unsigned flag:1;};
Data* __fastcall func_1020DD80(Data* self,void*,const Data* other){_imp__UObjectAssign(self,other);_imp__FStringNoInitAssign(&self->first,&other->first);_imp__FStringNoInitAssign(&self->second,&other->second);self->a.D_1020337D(other->a);self->b.D_10201A55(other->b);self->value=other->value;self->flag=other->flag;return self;}
