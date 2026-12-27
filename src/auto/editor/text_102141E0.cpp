/* 1 function from 0x102141E0 to 0x10214248, found by Ghidra. */
#include "common.h"

extern "C" double __cdecl sqrt(double);
struct V {float x,y;};void __stdcall func_102141E0(V* v){float y=v->y,x=v->x;float n=(float)sqrt((double)(x*x+y*y));v->x=x/n;v->y=y/n;}
