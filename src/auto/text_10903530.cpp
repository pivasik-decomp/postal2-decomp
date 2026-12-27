/* 1 function from 0x10903530 to 0x109035A2, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) ~FArray();};
inline void* operator new(unsigned,void* p){return p;}
struct ArrayCore{void* Data;int Num,Max;void D_10901276();void D_1090141F(const ArrayCore&);__forceinline ArrayCore(){__assume(this);new(this)FArray;}__forceinline ArrayCore(const ArrayCore& b){D_1090141F(b);}~ArrayCore();};
struct func_10903530:ArrayCore{int* Hash;int HashCount;void D_109012FD();func_10903530(const func_10903530&);};
#pragma optimize("",off)
func_10903530::func_10903530(const func_10903530& src):ArrayCore(src){Hash=0;HashCount=src.HashCount;D_109012FD();}
#pragma optimize("",on)
