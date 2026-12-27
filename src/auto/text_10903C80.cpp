/* 1 function from 0x10903C80 to 0x10903CF2, found by Ghidra. */
#include "common.h"

struct ArrayCore{void* Data;int Num,Max;void D_109012E4(const ArrayCore&);__forceinline ArrayCore(const ArrayCore& b){D_109012E4(b);}~ArrayCore();};struct func_10903C80:ArrayCore{int* Hash;int HashCount;void D_109012D5();func_10903C80(const func_10903C80&);};
#pragma optimize("",off)
func_10903C80::func_10903C80(const func_10903C80& b):ArrayCore(b){Hash=0;HashCount=b.HashCount;D_109012D5();}
#pragma optimize("",on)
