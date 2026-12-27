/* 1 function from 0x10903B20 to 0x10903BAA, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) ~FArray();};
inline void* operator new(unsigned,void* p){return p;}
struct ArrayCore{void* Data;int Num,Max;void D_10901276();void D_1090141F(const ArrayCore&);__forceinline ArrayCore(){__assume(this);new(this)FArray;}__forceinline ArrayCore(const ArrayCore& b){D_1090141F(b);}~ArrayCore();};
struct MapCore:ArrayCore { int* Hash; int HashCount; void D_109012FD(); __forceinline MapCore(const MapCore& b):ArrayCore(b){Hash=0;HashCount=b.HashCount;D_109012FD();} };
struct func_10903B20:MapCore{int Tail0,Tail1;func_10903B20(const func_10903B20&);};
#pragma optimize("",off)
func_10903B20::func_10903B20(const func_10903B20& b):MapCore(b){Tail0=b.Tail0;Tail1=b.Tail1;}
#pragma optimize("",on)
