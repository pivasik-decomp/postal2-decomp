/* 1 function from 0x1103B430 to 0x1103B466, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__InvalidateRect)(int,int,int);
extern float D_11056320;
void __fastcall func_1103B430(char* self,void*,float v){if(!(v>=0))v=0;else if(!(D_11056320 >= v))v=D_11056320;*(float*)(self+0x48)=v;_imp__InvalidateRect(*(int*)(self+4),0,0);}
