/* 1 function from 0x1102C090 to 0x1102C0A5, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__DeleteObject)(int);
void __fastcall func_1102C090(int* self,void*){int h=self[3];if(h&&!self[2])_imp__DeleteObject(h);}
