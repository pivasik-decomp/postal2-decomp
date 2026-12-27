/* 1 function from 0x11037370 to 0x11037390, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__ReleaseCapture)();
extern "C" int (__stdcall *_imp__InvalidateRect)(int,int,int);
extern int D_11075C9C;
void __fastcall func_11037370(char* self,void*){*(int*)(self+0x58)=D_11075C9C;_imp__ReleaseCapture();_imp__InvalidateRect(*(int*)(self+4),0,0);}
