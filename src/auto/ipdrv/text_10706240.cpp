/* 1 function from 0x10706240 to 0x10706270, found by Ghidra. */
#include "common.h"

extern "C" int __stdcall WSOCK32_12(int,unsigned long,unsigned long*);extern "C" int __stdcall WSOCK32_21(int,int,int,const char*,int);extern "C" unsigned long __stdcall WSOCK32_14(unsigned long);extern "C" unsigned short __stdcall WSOCK32_15(unsigned short);extern "C" unsigned long __stdcall WSOCK32_8(unsigned long);extern "C" unsigned short __stdcall WSOCK32_9(unsigned short);extern "C" unsigned long __stdcall WSOCK32_10(const char*);extern "C" int __stdcall WSOCK32_6(int,void*,int*);void __fastcall func_10706240(char* self){int n=16;WSOCK32_6(*(int*)(self+0x14),self,&n);*(int*)(self+0x10)=WSOCK32_15(*(unsigned short*)(self+2));}
