/* 1 function from 0x10716AC0 to 0x10716AEC, found by Ghidra. */
#include "common.h"

extern "C" int __stdcall WSOCK32_12(int,unsigned long,unsigned long*);extern "C" int __stdcall WSOCK32_21(int,int,int,const char*,int);extern "C" unsigned long __stdcall WSOCK32_14(unsigned long);extern "C" unsigned short __stdcall WSOCK32_15(unsigned short);extern "C" unsigned long __stdcall WSOCK32_8(unsigned long);extern "C" unsigned short __stdcall WSOCK32_9(unsigned short);extern "C" unsigned long __stdcall WSOCK32_10(const char*);extern "C" int __stdcall WSOCK32_6(int,void*,int*);int func_10716AC0(int s){int flag=1;return WSOCK32_21(s,0xffff,0x80,(const char*)&flag,4)==0;}
