/* 1 function from 0x102700C0 to 0x1027011F, found by Ghidra. */
#include "common.h"

int func_102700C0(const char* a,const char* b){int x=*(const int*)(a+0x10),y=*(const int*)(b+0x10);if(x>y)return 1;if(x<y)return -1;x=*(const int*)(a+8);y=*(const int*)(b+8);if(x>y)return 1;if(x<y)return -1;float u=*(const float*)(a+0x14),v=*(const float*)(b+0x14);if(u>v)return 1;if(v>u)return -1;u=*(const float*)(a+0x18);v=*(const float*)(b+0x18);if(u>v)return 1;return v>u?-1:0;}
