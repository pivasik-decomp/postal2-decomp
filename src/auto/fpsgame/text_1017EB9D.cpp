/* 5 functions from 0x1017EB9D to 0x1017EDF3, found by Ghidra. */
#include "common.h"

#pragma optimize("s",on)
#pragma optimize("y",off)
unsigned char* func_1017ED41(unsigned char* ptr,const int* pmd) {
 unsigned char* adjusted=ptr+pmd[0];
 int vb=pmd[1];
 if(vb>=0) adjusted+=vb+*reinterpret_cast<int*>(*reinterpret_cast<unsigned char**>(ptr+vb)+pmd[2]);
 return adjusted;
}
#pragma optimize("",on)
