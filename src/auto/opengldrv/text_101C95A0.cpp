/* 22 functions from 0x101C95A0 to 0x101CA511, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

uint func_101CA340(uint param_1)
{
  return (param_1 >> 4 & 0xff0) + (param_1 >> 0x10 & 0xf) ^ param_1 & 0xfff;
}

undefined4 func_101CA370(int param_1)
{
  if (((param_1 != 3) && (param_1 != 7)) && (param_1 != 8)) {
    return 0;
  }
  return 1;
}

#include "common.h"
extern "C" int func_101CA2D0(unsigned kind,int n){switch(kind){case 3:return n/2;case 1:case 5:return n*4;case 0:case 7:case 8:case 9:return n;case 2:case 10:return n*2;case 4:return n*3;default:return 0;}}

#include "common.h"
extern "C" char* func_101CA200(char* data,unsigned format,int pitch,int x,int y){switch(format){case 3:return data+(y/4)*pitch+x*2;case 7:case 8:return data+(y/4)*pitch+x*4;case 1:case 5:return data+y*pitch+x*4;case 4:case 11:return data+y*pitch+x*3;case 2:case 10:return data+y*pitch+x*2;case 0:case 9:return data+y*pitch+x;default:return data;}}
