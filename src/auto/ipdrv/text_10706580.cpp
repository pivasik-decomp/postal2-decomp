/* 1 function from 0x10706580 to 0x10706640, found by Ghidra. */
#include "common.h"

extern "C" int __stdcall WSOCK32_2(int,void*,int);extern "C" int __stdcall WSOCK32_6(int,void*,int*);extern "C" unsigned short __stdcall WSOCK32_15(unsigned short);extern "C" unsigned short __stdcall WSOCK32_9(unsigned short);int func_10706580(int s,char* addr,int tries,unsigned short step){for(int i=0;i<tries;++i){if(!WSOCK32_2(s,addr,16)){if(WSOCK32_15(*(unsigned short*)(addr+2)))return WSOCK32_15(*(unsigned short*)(addr+2));int sz=16;char sa[16];WSOCK32_6(s,sa,&sz);return WSOCK32_15(*(unsigned short*)(sa+2));}if(!*(unsigned short*)(addr+2))break;*(unsigned short*)(addr+2)=WSOCK32_9((unsigned short)(WSOCK32_15(*(unsigned short*)(addr+2))+step));}return 0;}
