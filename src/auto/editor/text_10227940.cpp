/* 1 function from 0x10227940 to 0x10227971, found by Ghidra. */
#include "common.h"

class FMemStack{public:__declspec(dllimport) u8* PushBytes(int,int);};
__declspec(dllimport) void appMemset(void*,int,int);
u8* func_10227940(int size,FMemStack* s,int unused,int count,int align){int n=size*count;u8* p=s->PushBytes(n,align);appMemset(p,0xff,n);return p;}
