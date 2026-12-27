/* 1 function from 0x10909460 to 0x109094C1, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct E{void D_10901325();};
class FArray{public:__declspec(dllimport) void Empty(int,int);};
extern "C" int D_109014DD();
struct Arr{void* data;int num,max;E* D_109015DC(int,int);void func_10909460(int slack);};
void Arr::func_10909460(int slack){if(D_109014DD()){if(0){}else{for(int i=0;i<num;++i)D_109015DC(i,0)->D_10901325();}}((FArray*)this)->Empty(12,slack);}
#pragma optimize("",on)
