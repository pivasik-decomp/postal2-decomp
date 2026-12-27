/* 1 function from 0x1100D540 to 0x1100D5AE, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;extern "C" int (__stdcall* _imp__SendMessageW)(void*,unsigned,int,int);extern "C" int (__stdcall* _imp__SendMessageA)(void*,unsigned,int,int);void __fastcall func_1100D540(char* self,void*,int value,int total){__int64 max=total>=1?total:1;int pos=(int)(((__int64)value*100)/max);if(pos!=*(int*)(self+0x40)){if(GUnicodeOS)_imp__SendMessageW(*(void**)(self+4),0x402,pos,0);else _imp__SendMessageA(*(void**)(self+4),0x402,pos,0);}*(int*)(self+0x40)=pos;}
