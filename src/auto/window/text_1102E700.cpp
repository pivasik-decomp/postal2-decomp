/* 1 function from 0x1102E700 to 0x1102E72A, found by Ghidra. */
#include "common.h"

extern "C" void D_11001EA1();
struct W{void D_11001AF0(const W&); W* func_1102E700(const W&);};
W* W::func_1102E700(const W& other){D_11001AF0(other);
reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_11001EA1)((char*)this+252,(const char*)&other+252);
return this;}
