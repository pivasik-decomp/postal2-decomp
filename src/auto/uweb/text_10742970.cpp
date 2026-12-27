/* 1 function from 0x10742970 to 0x107429D9, found by Ghidra. */
#include "common.h"

struct ArrayCore{void* Data;int Num,Max;void D_107410DC(const ArrayCore&);__forceinline ArrayCore(){Data=0;Num=0;Max=0;}__forceinline ArrayCore(const ArrayCore& b){D_107410DC(b);}~ArrayCore();};struct func_10742970:ArrayCore{int* Hash;int HashCount;void D_107410D7();func_10742970();};
func_10742970::func_10742970():ArrayCore(){Hash=0;HashCount=8;D_107410D7();}
