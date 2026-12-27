/* 1 function from 0x10269C60 to 0x10269CC1, found by Ghidra. */
#include "common.h"

struct R{int a[8];unsigned flags;int k;};int func_10269C60(const R* a,const R* b){unsigned x=a->flags,y=b->flags;unsigned xx=x&4,yy=y&4;if(xx>yy)return 1;if(xx<yy)return -1;xx=x&0x1000;yy=y&0x1000;if(xx>yy)return 1;if(xx<yy)return -1;if(a->k>b->k)return 1;if(a->k<b->k)return -1;if(x>y)return 1;return x<y?-1:0;}
