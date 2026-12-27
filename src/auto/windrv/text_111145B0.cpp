/* 1 function from 0x111145B0 to 0x11114608, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__DestroyWindow)(int);
extern "C" int __stdcall ImmGetContext(int);extern "C" int __stdcall ImmAssociateContext(int,int);extern "C" int __stdcall ImmDestroyContext(int);
void __fastcall func_111145B0(char* self,void*){int h=*(int*)(*(char**)(self+0x188)+4);if(h&&*(int*)(self+0x18c)==1){int ctx=ImmGetContext(h);if(ctx){ImmAssociateContext(*(int*)(*(char**)(self+0x188)+4),0);ImmDestroyContext(ctx);}*(int*)(self+0x18c)=2;_imp__DestroyWindow(*(int*)(*(char**)(self+0x188)+4));}}
