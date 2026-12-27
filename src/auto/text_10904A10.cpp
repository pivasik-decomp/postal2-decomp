/* 1 function from 0x10904A10 to 0x10904A6D, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) ~FArray();};
inline void* operator new(unsigned,void* p){return p;}
struct func_10904A10:FArray{void D_1090133E(int,int);~func_10904A10();};
#pragma optimize("",off)
func_10904A10::~func_10904A10(){D_1090133E(0,ArrayNum);}
#pragma optimize("",on)
