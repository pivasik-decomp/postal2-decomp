/* 1 function from 0x10264A00 to 0x10264A14, found by Ghidra. */
#include "common.h"

class FMemStack{public:__declspec(dllimport) u8* PushBytes(int,int);};

u8* func_10264A00(FMemStack* s,int size,int align){return s->PushBytes(size,align);}
