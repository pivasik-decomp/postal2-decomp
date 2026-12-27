/* 1 function from 0x10914CB0 to 0x10914D76, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) int Add(int,int);__declspec(dllimport) void Empty(int,int);__declspec(dllimport) void Remove(int,int,int);};
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_109219B8[],D_10921E94[],D_10921EA0[],D_10921EB4[];extern "C" void D_1090132F();
#pragma optimize("",off)
struct A:FArray{void func_10914CB0(int,int);};
void A::func_10914CB0(int idx,int count){if(idx<0)appFailAssert(D_10921E94,D_109219B8,0x210);if(idx>ArrayNum)appFailAssert(D_10921EA0,D_109219B8,0x211);if(idx+count>ArrayNum)appFailAssert(D_10921EB4,D_109219B8,0x212);if(1){if(0){}else{for(int i=idx;i<idx+count;++i)reinterpret_cast<void (__thiscall*)(void*,int)>(&D_1090132F)((char*)Data+i*44,0);}}Remove(idx,count,44);}
#pragma optimize("",on)
