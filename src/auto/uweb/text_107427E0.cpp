/* 1 function from 0x107427E0 to 0x10742843, found by Ghidra. */
#include "common.h"

struct ArrayCore{void* Data;int Num,Max;void D_107410DC(const ArrayCore&);__forceinline ArrayCore(){Data=0;Num=Max=0;}__forceinline ArrayCore(const ArrayCore& b){D_107410DC(b);}~ArrayCore();};struct func_107427E0:ArrayCore{int* Hash;int HashCount;void D_107410D7();func_107427E0(const func_107427E0&);};
func_107427E0::func_107427E0(const func_107427E0& b):ArrayCore(b){Hash=0;HashCount=b.HashCount;D_107410D7();}
