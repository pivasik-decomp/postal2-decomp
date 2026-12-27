/* 1 function from 0x10904A90 to 0x10904AED, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int Num,Max;__declspec(dllimport) FArray();__declspec(dllimport) ~FArray();};struct func_10904A90:FArray{void D_10901069(int,int);~func_10904A90();};
#pragma optimize("",off)
func_10904A90::~func_10904A90(){D_10901069(0,Num);}
#pragma optimize("",on)
