/* 1 function from 0x1103ADC0 to 0x1103ADF5, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__ScreenToClient)(int,void*);
struct Pt{int x,y;};
Pt* __fastcall func_1103ADC0(char* self,void*,Pt* out,const Pt* in){Pt p=*in;_imp__ScreenToClient(*(int*)(self+4),&p);out->x=p.x;out->y=p.y;return out;}
