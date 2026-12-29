/* 1 function from 0x10708FA0 to 0x10708FDE, found by Ghidra. */
#include "common.h"

extern "C" void func_10708FA0(const unsigned char* a,unsigned char* b){b[0]=(unsigned char)((a[0]<<2)+(a[1]>>4));b[1]=(unsigned char)((a[1]<<4)+(a[2]>>2));b[2]=(unsigned char)((a[2]<<6)+a[3]);}
