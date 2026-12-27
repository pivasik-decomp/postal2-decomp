/* 1 function from 0x10909560 to 0x109095BC, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) int Add(int,int);__declspec(dllimport) void Empty(int,int);__declspec(dllimport) void Remove(int,int,int);};
extern "C" void D_1090132F();
#pragma optimize("",off)
struct A:FArray{void func_10909560(int);};
void A::func_10909560(int slack){if(1){if(0){}else{for(int i=0;i<ArrayNum;++i)reinterpret_cast<void (__thiscall*)(void*,int)>(&D_1090132F)((char*)Data+i*44,0);}}Empty(44,slack);}
#pragma optimize("",on)
