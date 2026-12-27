/* 1 function from 0x10227920 to 0x10227939, found by Ghidra. */
#include "common.h"

class FMemStack{public:__declspec(dllimport) u8* PushBytes(int,int);};

u8* func_10227920(int size,FMemStack* s,int count,int align){return s->PushBytes(size*count,align);}
