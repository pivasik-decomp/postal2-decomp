/* 1 function from 0x10270010 to 0x10270059, found by Ghidra. */
#include "common.h"

int func_10270010(const char* a,const char* b){u32 x=*(const u32*)(a+8),y=*(const u32*)(b+8);if(x>y)return 1;if(x<y)return -1;u8 x2=a[6],y2=b[6];if(x2>y2)return 1;if(x2<y2)return -1;x2=a[7];y2=b[7];if(x2>y2)return 1;return x2<y2?-1:0;}
