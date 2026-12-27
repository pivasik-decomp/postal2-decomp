/* 1 function from 0x11116E70 to 0x11116ED0, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__GetMenu)(int);
extern "C" unsigned (__stdcall *_imp__GetMenuState)(int,int,int);
extern "C" int (__stdcall *_imp__SetWindowPos)(int,int,int,int,int,int,unsigned);
void __fastcall func_11116E70(char* self,void*){int pos=-2;if(_imp__GetMenu(*(int*)(*(char**)(self+0x188)+4))){if(_imp__GetMenuState(_imp__GetMenu(*(int*)(*(char**)(self+0x188)+4)),0x8031,0)&8)pos=-1;}_imp__SetWindowPos(*(int*)(*(char**)(self+0x188)+4),pos,0,0,0,0,0x53);}
