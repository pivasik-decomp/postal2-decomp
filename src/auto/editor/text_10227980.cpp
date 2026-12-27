/* 1 function from 0x10227980 to 0x102279AB, found by Ghidra. */
#include "common.h"

class FMemStack{public:__declspec(dllimport) u8* PushBytes(int,int);};
extern "C" void D_10201AAF(void*,int);
u8* func_10227980(int size,FMemStack* s,int unused,int count,int align){int n=size*count;u8* p=s->PushBytes(n,align);D_10201AAF(p,n);return p;}
