/* 1 function from 0x111148E0 to 0x1111491A, found by Ghidra. */
#include "common.h"

struct Device{virtual int __stdcall slot0();virtual int __stdcall slot1();virtual int __stdcall slot2();virtual int __stdcall slot3(void*,void**,int);};
extern Device* D_1115BAA8;extern void* D_1115BAB0;int __stdcall func_111148E0(char* p,int unused){Device* d=D_1115BAA8;int hr=d->slot3(p+4,&D_1115BAB0,0);if(hr<0){D_1115BAB0=0;return 1;}return 0;}
