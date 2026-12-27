/* 1 function from 0x11036950 to 0x1103696B, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__ReleaseCapture)();
void __fastcall func_11036950(char* self,void*,u16 key){if(key==0x1b){*(int*)(self+0x74)=0;_imp__ReleaseCapture();}}
