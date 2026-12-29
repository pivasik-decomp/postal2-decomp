/* 3 functions from 0x10374971 to 0x10374A23, found by Ghidra. */
#include "common.h"

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" unsigned char* func_10374971(unsigned char* ptr,const int* pmd) {
 unsigned char* adjusted=ptr+pmd[0];
 int vb=pmd[1];
 if(vb>=0) adjusted+=vb+*reinterpret_cast<int*>(*reinterpret_cast<unsigned char**>(ptr+vb)+pmd[2]);
 return adjusted;
}
#pragma optimize("",on)
