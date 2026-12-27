/* 1 function from 0x11033CA0 to 0x11033CE1, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__GetCursorPos)(void*);
extern "C" int (__stdcall *_imp__ScreenToClient)(int,void*);
struct Pt{int x,y;};
Pt* __fastcall func_11033CA0(char* self,void*,Pt* out){Pt p;_imp__GetCursorPos(&p);Pt q=p;_imp__ScreenToClient(*(int*)(self+4),&q);out->x=q.x;out->y=q.y;return out;}
