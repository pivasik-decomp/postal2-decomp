/* 1 function from 0x109095E0 to 0x1090963C, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) int Add(int,int);__declspec(dllimport) void Empty(int,int);__declspec(dllimport) void Remove(int,int,int);};
extern "C" void D_109012F3();
#pragma optimize("",off)
struct A:FArray{void func_109095E0(int);};
void A::func_109095E0(int slack){if(1){if(0){}else{for(int i=0;i<ArrayNum;++i)reinterpret_cast<void (__thiscall*)(void*,int)>(&D_109012F3)((char*)Data+i*36,0);}}Empty(36,slack);}
#pragma optimize("",on)
