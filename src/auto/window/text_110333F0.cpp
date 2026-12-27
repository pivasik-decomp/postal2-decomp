/* 1 function from 0x110333F0 to 0x11033425, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__ClientToScreen)(int,void*);
struct Pt{int x,y;};
Pt* __fastcall func_110333F0(char* self,void*,Pt* out,const Pt* in){Pt p=*in;_imp__ClientToScreen(*(int*)(self+4),&p);out->x=p.x;out->y=p.y;return out;}
