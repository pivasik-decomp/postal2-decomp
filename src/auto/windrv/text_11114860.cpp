/* 1 function from 0x11114860 to 0x111148C2, found by Ghidra. */
#include "common.h"

struct InputData{unsigned size,flags,hwnd,target,reserved,mask;};class RawInputDevice{public:virtual void __stdcall slot0();virtual void __stdcall slot1();virtual void __stdcall slot2();virtual void __stdcall slot3();virtual void __stdcall slot4();virtual void __stdcall slot5();virtual int __stdcall submit(unsigned,InputData*);};extern RawInputDevice* D_1115BAB0;int __stdcall func_11114860(char* data,void*){InputData d;d.size=24;d.flags=16;d.hwnd=*(unsigned*)(data+0x14);d.target=1;d.reserved=0;d.mask=65535;D_1115BAB0->submit(4,&d);return 1;}
