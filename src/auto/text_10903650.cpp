/* 1 function from 0x10903650 to 0x109036C2, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) ~FArray();};
inline void* operator new(unsigned,void* p){return p;}
struct ArrayCore{void* Data;int Num,Max;void D_1090121C();void D_109012E4(const ArrayCore&);__forceinline ArrayCore(){__assume(this);new(this)FArray;}__forceinline ArrayCore(const ArrayCore& b){D_109012E4(b);}~ArrayCore();};
struct func_10903650:ArrayCore{int* Hash;int HashCount;void D_109012D5();func_10903650(const func_10903650&);};
#pragma optimize("",off)
func_10903650::func_10903650(const func_10903650& src):ArrayCore(src){Hash=0;HashCount=src.HashCount;D_109012D5();}
#pragma optimize("",on)
