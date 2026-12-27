/* 1 function from 0x109094E0 to 0x10909541, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct E{void D_109011F4();};
class FArray{public:__declspec(dllimport) void Empty(int,int);};
extern "C" int D_10901046();
struct Arr{void* data;int num,max;E* D_1090138E(int,int);void func_109094E0(int slack);};
void Arr::func_109094E0(int slack){if(D_10901046()){if(0){}else{for(int i=0;i<num;++i)D_1090138E(i,0)->D_109011F4();}}((FArray*)this)->Empty(28,slack);}
#pragma optimize("",on)
