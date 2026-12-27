/* 1 function from 0x1100E100 to 0x1100E144, found by Ghidra. */
#include "common.h"

extern "C" void D_1100295F();
struct Parent;struct Child {virtual void slot0();virtual void slot1(Parent*,int);};
struct Parent {char pad[0x1c];Child* child;};
int __fastcall func_1100E100(Parent* self,void*,int msg,int key,int l){if(msg==0x100&&(key==0x26||key==0x28)){if(self->child)self->child->slot1(self,key);return 1;}return reinterpret_cast<int (__thiscall*)(void*,int,int,int)>(&D_1100295F)(self,msg,key,l);}
