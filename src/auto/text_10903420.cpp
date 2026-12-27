/* 1 function from 0x10903420 to 0x1090347D, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) ~FArray();};
inline void* operator new(unsigned,void* p){return p;}
struct ArrayCore{void* Data;int Num,Max;void D_1090121C();__forceinline ArrayCore(){__assume(this);new(this)FArray;}~ArrayCore();};
struct func_10903420:ArrayCore{int* Hash;int HashCount;void D_109012D5();func_10903420();};
func_10903420::func_10903420():ArrayCore(){Hash=0;HashCount=8;D_109012D5();}
