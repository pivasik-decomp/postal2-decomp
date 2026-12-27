/* 1 function from 0x1026E1A0 to 0x1026E1BB, found by Ghidra. */
#include "common.h"

class FMemStack{public:__declspec(dllimport) u8* PushBytes(int,int);};

u8* func_1026E1A0(FMemStack* s,int count,int align){return s->PushBytes(count*36,align);}
