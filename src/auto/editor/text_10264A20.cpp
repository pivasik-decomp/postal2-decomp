/* 1 function from 0x10264A20 to 0x10264A46, found by Ghidra. */
#include "common.h"

class FMemStack{public:__declspec(dllimport) u8* PushBytes(int,int);};
extern "C" void D_10201AAF(void*,int);
u8* func_10264A20(FMemStack* s,int size,int align){u8* p=s->PushBytes(size,align);D_10201AAF(p,size);return p;}
