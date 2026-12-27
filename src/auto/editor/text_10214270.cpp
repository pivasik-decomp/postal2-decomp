/* 1 function from 0x10214270 to 0x102142FD, found by Ghidra. */
#include "common.h"

extern "C" double __cdecl sqrt(double);
struct V{float x,y,z;};void __stdcall func_10214270(V* v){float y=v->y,x=v->x,z=v->z;float n=(float)sqrt((double)(x*x+y*y+z*z));v->x=x/n;v->y=y/n;v->z=z/n;}
