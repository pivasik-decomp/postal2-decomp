/* 1 function from 0x1070C380 to 0x1070C3B9, found by Ghidra. */
#include "common.h"

extern "C" int __stdcall WSOCK32_12(int,unsigned long,unsigned long*);extern "C" int __stdcall WSOCK32_21(int,int,int,const char*,int);extern "C" unsigned long __stdcall WSOCK32_14(unsigned long);extern "C" unsigned short __stdcall WSOCK32_15(unsigned short);extern "C" unsigned long __stdcall WSOCK32_8(unsigned long);extern "C" unsigned short __stdcall WSOCK32_9(unsigned short);extern "C" unsigned long __stdcall WSOCK32_10(const char*);extern "C" int __stdcall WSOCK32_6(int,void*,int*);char* __fastcall func_1070C380(char* self,void*,char* out){int s=*(int*)(self+188);*(int*)(out+0x14)=s;int n=16;WSOCK32_6(s,out,&n);*(int*)(out+0x10)=WSOCK32_15(*(unsigned short*)(out+2));return out;}
